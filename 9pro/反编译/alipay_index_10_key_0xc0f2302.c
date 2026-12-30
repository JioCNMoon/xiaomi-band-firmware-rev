// alipay_index_10_key @ 0xc0f2302  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_index_10_key(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  if (*unaff_r6 != 0) {
    *unaff_r7 = 0;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    iVar1 = FUN_0c06674e();
    if (iVar1 != 0) {
      func_0x0c4349c0(unaff_r7 + 2,0,0xf0);
      func_0x0c4349f0(unaff_r7 + 2);
      FUN_0c3451e0();
      FUN_0c06b0e8(6,0x2c647bb9,_FUN_0c0f236c,0x2c649de2);
      uVar2 = (**(code **)(*unaff_r8 + 0x94))(*unaff_r6,unaff_r7 + 2);
      return uVar2;
    }
  }
  return 0xffffffff;
}


