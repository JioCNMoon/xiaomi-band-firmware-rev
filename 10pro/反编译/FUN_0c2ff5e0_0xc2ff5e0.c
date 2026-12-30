// FUN_0c2ff5e0 @ 0xc2ff5e0  (thumb)

int FUN_0c2ff5e0(code *param_1)

{
  int iVar1;
  
  FUN_0c129b1c(0x20104708);
  if (cRam20104704 != '\0') {
    FUN_0c144f08(0x20104708);
    (*param_1)(10,1);
    return 0;
  }
  iRam20104724 = Failed(&UNK_0c3bfb49);
  if (iRam20104724 == 0) {
    iVar1 = 3;
  }
  else {
    iRam20104728 = Failed(&UNK_0c3bf5d1);
    if (iRam20104728 == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = create_measure();
      if (iVar1 == 0) {
        cRam20104704 = 1;
        FUN_0c144f08(0x20104708);
        (*param_1)(10,1);
        return 0;
      }
    }
  }
  FUN_0c2e9120(iRam20104724);
  iRam20104724 = 0;
  FUN_0c2e9120(iRam20104728);
  iRam20104728 = 0;
  FUN_0c144f08(0x20104708);
  (*param_1)(10,0);
  return iVar1;
}


