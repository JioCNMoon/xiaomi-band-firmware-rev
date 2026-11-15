//  @ 0xc27f3a4  (thumb)

longlong FUN_0c27f3a4(void)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r7;
  longlong lVar3;
  
  func_0x0c068494();
  func_0x0c06b0e8(3,0x2c6bece9,0x2c6becdc,0x2c6c0299);
  uVar2 = *unaff_r7;
  uVar1 = unaff_r7[1];
  lVar3 = func_0x0c486a24(unaff_r7[2],(int)unaff_r7[2] >> 0x1f,1000000,0);
  return lVar3 + CONCAT44(uVar1 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20),
                          (int)((ulonglong)uVar2 * 1000));
}


