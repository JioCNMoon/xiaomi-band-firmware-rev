// FUN_0c39cdf4 @ 0xc39cdf4  (thumb)

void FUN_0c39cdf4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int unaff_r7;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = unaff_r7 + 8;
  *(undefined4 *)(unaff_r7 + 8) = 0x2c746060;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = param_2;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 4;
  *(int *)(unaff_r7 + 0x18) = iVar2;
  FUN_0c3a09c8(iVar1 + 4,iVar2);
  stay_normal(iVar2);
  FUN_0c397558();
  return;
}


