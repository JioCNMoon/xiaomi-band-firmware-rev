// FUN_0c1f0922 @ 0xc1f0922  (thumb)

int FUN_0c1f0922(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  param_6 = param_4;
  if (iRam200fe798 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd2a7c,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8c4);
    iVar1 = -1;
  }
  else if (param_3 < 3) {
    uVar5 = (uint)bRam200fe7a0;
    if (uVar5 != 0) {
      if (cRam200fe828 == '\0') {
        uVar5 = 1;
      }
      else if (cRam200fe8b0 == '\0') {
        uVar5 = 2;
      }
      else if (cRam200fe938 == '\0') {
        uVar5 = 3;
      }
      else {
        uVar5 = 4;
        if (cRam200fe9c0 != '\0') {
          FUN_0ca4ef40(3,0,0x2cbd2aa4,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8c4);
          return -3;
        }
      }
    }
    FUN_0ca4ef40(6,0,0x2cbd2920,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8f0,uVar5);
    iVar1 = uVar5 * 0x88;
    *(undefined1 *)(iVar1 + 0x200fe7a0) = 1;
    *(short *)(iVar1 + 0x200fe7a2) = (short)param_2;
    *(undefined4 *)(iVar1 + 0x200fe7b8) = param_6;
    *(undefined4 *)(iVar1 + 0x200fe7bc) = param_7;
    *(undefined4 *)(iVar1 + 0x200fe7c0) = param_8;
    iVar6 = uVar5 * 0x88;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)(iVar6 + 0x200fe7a4) = *param_1;
    *(undefined4 *)(iVar6 + 0x200fe7a8) = uVar2;
    *(undefined4 *)(iVar6 + 0x200fe7ac) = uVar3;
    *(undefined4 *)(iVar6 + 0x200fe7b0) = uVar4;
    *(undefined4 *)(iVar6 + 0x200fe7b4) = param_1[4];
    uVar2 = FUN_0c1d9c60();
    iVar1 = FUN_0c34d904(uVar2,iRam200fe798,param_2,param_1,param_3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd2b58,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8c4,iVar1);
      func_0x0c596e18(iVar6 + 0x200fe7a0,0,0x88);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbd2b38,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b8c4);
    iVar1 = -2;
  }
  return iVar1;
}


