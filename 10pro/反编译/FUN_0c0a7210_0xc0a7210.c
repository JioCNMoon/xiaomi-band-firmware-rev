// FUN_0c0a7210 @ 0xc0a7210  (thumb)

undefined4 FUN_0c0a7210(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0c0a9e18(0x20103228);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    iVar2 = piVar1[1];
    uVar3 = 0;
    while( true ) {
      if ((iVar2 == param_2) || (param_2 == 0)) {
        FUN_0c0a9ce8();
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c0adae4(piVar1);
        uRam20103220 = 1;
        iVar2 = FUN_0c0a9e18(0x20103228);
        if (iVar2 == 0) {
          FUN_0c0ad508(uRam20103224);
        }
        else {
          FUN_0c0ad51c(uRam20103224);
        }
        piVar1 = (int *)FUN_0c0a9e18(0x20103228);
        uVar3 = 1;
      }
      else {
        piVar1 = (int *)FUN_0c0a9e38(0x20103228,piVar1);
      }
      if (piVar1 == (int *)0x0) break;
      iVar2 = piVar1[1];
    }
  }
  else if (param_2 == 0) {
    iVar2 = *piVar1;
    uVar3 = 0;
    while( true ) {
      if (param_1 == iVar2) {
        FUN_0c0a9ce8();
        if ((code *)piVar1[5] != (code *)0x0) {
          (*(code *)piVar1[5])(piVar1);
        }
        FUN_0c0adae4(piVar1);
        uRam20103220 = 1;
        iVar2 = FUN_0c0a9e18(0x20103228);
        if (iVar2 == 0) {
          FUN_0c0ad508(uRam20103224);
        }
        else {
          FUN_0c0ad51c(uRam20103224);
        }
        piVar1 = (int *)FUN_0c0a9e18(0x20103228);
        uVar3 = 1;
      }
      else {
        piVar1 = (int *)FUN_0c0a9e38(0x20103228,piVar1);
      }
      if (piVar1 == (int *)0x0) break;
      iVar2 = *piVar1;
    }
  }
  else {
    uVar3 = 0;
    do {
      while ((param_1 != *piVar1 || (param_2 != piVar1[1]))) {
        piVar1 = (int *)FUN_0c0a9e38();
        if (piVar1 == (int *)0x0) {
          return uVar3;
        }
      }
      FUN_0c0a9ce8(0x20103228,piVar1);
      if ((code *)piVar1[5] != (code *)0x0) {
        (*(code *)piVar1[5])(piVar1);
      }
      FUN_0c0adae4(piVar1);
      uRam20103220 = 1;
      iVar2 = FUN_0c0a9e18(0x20103228);
      if (iVar2 == 0) {
        FUN_0c0ad508(uRam20103224);
      }
      else {
        FUN_0c0ad51c(uRam20103224);
      }
      piVar1 = (int *)FUN_0c0a9e18(0x20103228);
      uVar3 = 1;
    } while (piVar1 != (int *)0x0);
  }
  return uVar3;
}


