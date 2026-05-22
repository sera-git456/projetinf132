int calculerdureetotale(Station *station){
    if (station==NULL){
       return 0;
    }else{
    return station->dureeverssuiv + calculerdureetotale(station->suiv);
    }
  }
