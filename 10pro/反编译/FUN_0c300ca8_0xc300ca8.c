// FUN_0c300ca8 @ 0xc300ca8  (thumb)

undefined4 FUN_0c300ca8(code *param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c129b1c(0x20104754);
  uVar2 = (uint)bRam20104730;
  if (uVar2 == 0) {
    uRam20104738 = uVar2;
    uRam20104734 = FUN_0c2f1aa8(1);
    uRam2010473c = 0x2010473c;
    piRam20104740 = (int *)0x2010473c;
    uRam20104744 = 0x20104744;
    uRam20104748 = 0x20104744;
    uRam2010474c = 0x2010474c;
    uRam20104750 = 0x2010474c;
    iVar1 = FUN_0c2fd824();
    if (iVar1 != 0) {
      FUN_0c144f08(0x20104754);
      *piRam20104740 = uRam2010473c;
      *(int **)(uRam2010473c + 4) = piRam20104740;
      uRam2010473c = uVar2;
      piRam20104740 = (int *)uVar2;
      (*param_1)(6,0);
      return 1;
    }
    bRam20104730 = 1;
    FUN_0c144f08(0x20104754);
    (*param_1)(6,1);
  }
  else {
    FUN_0c144f08(0x20104754);
    (*param_1)(6,1);
  }
  return 0;
}


