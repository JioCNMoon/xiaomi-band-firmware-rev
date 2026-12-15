// FUN_0ca66bb8 @ 0xca66bb8  (thumb)

undefined4 FUN_0ca66bb8(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r5;
  
  iVar2 = iRam200b8060;
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccff160,0xbd,0);
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if ((param_1 == 0) || (*(int *)(iVar2 + 0x34) == param_1)) {
      unaff_r5 = FUN_0ca66cfc(iVar2,*param_2);
    }
    else {
      iVar3 = FUN_0ca6682c();
      if (iVar3 == 0) {
        unaff_r5 = 0xfffffffd;
      }
      else {
        unaff_r5 = FUN_0ca66cfc(iVar3,*param_2);
        if (iVar2 == iVar3) goto LAB_0ca66bea;
      }
      FUN_0ca668c4(iVar3);
    }
LAB_0ca66bea:
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return unaff_r5;
      }
      goto LAB_0ca66c3c;
    }
  }
  FUN_0ca3dfe4(0x2ccff160,0xe5,0);
LAB_0ca66c3c:
  FUN_0ca670d4();
  return unaff_r5;
}


