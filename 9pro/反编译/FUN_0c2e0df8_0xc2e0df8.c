// FUN_0c2e0df8 @ 0xc2e0df8  (thumb)

void FUN_0c2e0df8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(short *)(param_2 + 0x1a) = (short)param_1;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(int *)(unaff_r7 + 4) = unaff_r7;
  FUN_0c481ddc(param_1,uVar1);
  *(byte *)(iRam200d0b58 + 0x14) = *(byte *)(iRam200d0b58 + 0x14) | 1;
  FUN_0c2dd6f0(0x14,0);
  FUN_0c2dd6ca(0xc);
  FUN_0c06b0e8(6,0x2c6e607f,0x2c6e6851,0x2c6e85d7);
  return;
}


