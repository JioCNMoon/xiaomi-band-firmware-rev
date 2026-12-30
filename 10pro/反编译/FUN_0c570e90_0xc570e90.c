// FUN_0c570e90 @ 0xc570e90  (thumb)

void FUN_0c570e90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_1 != 0x30001) {
    return;
  }
  iVar1 = param_1[3];
  if ((char)param_1[2] == '\x01') {
    FUN_0c130d20(6,0x2cbdba80,0x2cbdac74,0x2cd37e44,param_4);
    if (iVar1 == 0) {
      FUN_0c5701c4(0);
      FUN_0c130d20(3,0x2cbdba10,0x2cbdac74,0x2cd37f18);
      FUN_0c130d20(3,0x2cbdba30,0x2cbdac74,0x2cd37eb8);
      goto LAB_0c570f70;
    }
    func_0x0c4c8a30();
    if (iRam2011d1c0 != 0) {
      func_0x0c4c7aa8();
      iRam2011d1c0 = 0;
    }
    if (iRam2011d1b8 != 0) {
      func_0x0c4c7aa8();
      iRam2011d1b8 = 0;
    }
    if (iRam2011d1bc != 0) {
      func_0x0c4c7aa8();
      iRam2011d1bc = 0;
    }
    STerm();
    if (iRam2011d1b4 == 0) goto LAB_0c570fb4;
    func_0x0c4c7aa8();
    iRam2011d1b4 = 0;
    FUN_0c5701c4(iVar1);
  }
  else {
    if ((char)param_1[2] != '\x03') {
      return;
    }
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e44,param_4);
      FUN_0c5701c4(0);
      FUN_0c130d20(3,0x2cbdba10,0x2cbdac74,0x2cd37f18);
      FUN_0c130d20(3,0x2cbdba30,0x2cbdac74,0x2cd37eb8);
      goto LAB_0c570f70;
    }
    func_0x0c4c8a30(iVar1);
    if (iRam2011d1c0 != 0) {
      func_0x0c4c7aa8();
      iRam2011d1c0 = 0;
    }
    if (iRam2011d1b8 != 0) {
      func_0x0c4c7aa8();
      iRam2011d1b8 = 0;
    }
    if (iRam2011d1bc != 0) {
      func_0x0c4c7aa8();
      iRam2011d1bc = 0;
    }
    STerm();
    if (iRam2011d1b4 == 0) {
      FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e44);
LAB_0c570fb4:
      FUN_0c5701c4(iVar1);
    }
    else {
      func_0x0c4c7aa8();
      iRam2011d1b4 = 0;
      FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e44);
      FUN_0c5701c4(iVar1);
    }
  }
  FUN_0c56e5cc(iVar1);
  FUN_0c56f288(iVar1);
  FUN_0c571140(iVar1);
LAB_0c570f70:
  FUN_0c56f5e8(iVar1);
  FUN_0c56f6e0();
  return;
}


