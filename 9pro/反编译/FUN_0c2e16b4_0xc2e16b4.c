// FUN_0c2e16b4 @ 0xc2e16b4  (thumb)

void FUN_0c2e16b4(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r6 + 0x30) = unaff_r7;
  iVar2 = param_3[1];
  uVar1 = 0xc;
  piRam00000045 = param_3;
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(unaff_r5 + 0x38) = 0;
    *(int *)(param_4 + 0x38) = param_4;
    if (iRam200d0e40 != 0) {
      FUN_0c1d8698(iRam200d0e40,iVar2);
      iRam200d0e40 = 0;
      iVar2 = extraout_r1;
    }
    if (iRam200d07b0 != 0) {
      FUN_0c1d8698(iRam200d07b0,iVar2);
      iRam200d07b0 = 0;
    }
    param_4 = 0;
    uVar1 = 6;
    uRam200d0b98 = 0;
    param_3 = (int *)0x200d0d34;
    iVar2 = 0x2c6e63cf;
  }
  *param_3 = param_4;
  uRam200d0e44 = (undefined2)param_4;
  iRam200d098c = param_4;
  FUN_0c06b0e8(uVar1,iVar2,0x2c6e6851,0x2c6e81a9);
  return;
}


