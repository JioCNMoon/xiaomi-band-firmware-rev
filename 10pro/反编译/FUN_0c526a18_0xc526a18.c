// FUN_0c526a18 @ 0xc526a18  (thumb)

void FUN_0c526a18(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r6 + 6) = *(undefined2 *)(param_2 + 0x36);
  iVar1 = FUN_0c472c90(0x11,*(undefined2 *)(unaff_r7 + 0x2e),param_3,param_4,param_4,
                       *(undefined2 *)(*(ushort *)(param_3 + 0x32) + 0x36));
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbc7920,0x2cbc7e14,0x2cd2e070);
    uRam20118dee = 0;
    FUN_0c5260a8(1);
    return;
  }
  FUN_0c130d20(6,0x2cbc793c,0x2cbc7e14,0x2cd2e070);
  return;
}


