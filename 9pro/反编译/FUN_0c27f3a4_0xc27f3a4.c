// FUN_0c27f3a4 @ 0xc27f3a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c27f3a4(void)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r7;
  longlong lVar3;
  
  CURL_SSLVERSION_TLSv1_3();
  FUN_0c06b0e8(3,0x2c6bece9,0x2c6becdc,0x2c6c0299);
  uVar2 = *unaff_r7;
  uVar1 = unaff_r7[1];
  lVar3 = FUN_0c486a24(unaff_r7[2],(int)unaff_r7[2] >> 0x1f,_FUN_0c27f3ec,0);
  return lVar3 + CONCAT44(uVar1 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20),
                          (int)((ulonglong)uVar2 * 1000));
}


