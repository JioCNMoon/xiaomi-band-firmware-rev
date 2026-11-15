// sport_run_attr_set @ 0xc5a7398  (FUN_0c3a2658)

void sport_run_attr_set(int param_1)

{
  char cVar1;
  char cVar2;
  
  cVar2 = cRam2011f935;
  cVar1 = cRam2011f934;
  if (iRam2011f97c == 0) {
    func_0x0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
    return;
  }
  if (param_1 == 0) {
    if (cRam2011f934 == '\0') {
      func_0x0c9aea98(iRam2011f97c);
      cRam2011f935 = cVar1;
      cRam2011f934 = 1;
      return;
    }
  }
  else if (cRam2011f935 == '\0') {
    func_0x0c9ae9dc(iRam2011f97c);
    cRam2011f934 = cVar2;
    cRam2011f935 = 1;
    return;
  }
  return;
}


