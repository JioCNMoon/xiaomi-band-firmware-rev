// FUN_0c1cf04e @ 0xc1cf04e  (thumb)

undefined4 FUN_0c1cf04e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((-1 < param_4) && (iVar1 = *(int *)(unaff_r4 + param_4 * 4 + 0xfc), iVar1 <= unaff_r6)) {
    unaff_r6 = iVar1;
  }
  iVar1 = FUN_0c1d191c(*(undefined4 *)(unaff_r5 * 0x2c + unaff_r4 + 0x2d8),param_2,unaff_r6);
  if (-1 < iVar1) {
    FUN_0ca4ef40(6,0,0x2cbc6ba4,0x2cd775f0);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbc6b74,0x2cd775f0);
  return 0xffffffff;
}


