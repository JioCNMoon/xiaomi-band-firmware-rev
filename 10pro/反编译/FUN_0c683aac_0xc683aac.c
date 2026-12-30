// FUN_0c683aac @ 0xc683aac  (thumb)

undefined8 FUN_0c683aac(void)

{
  int unaff_r6;
  undefined8 uVar1;
  
  uVar1 = fusion_center_subscribe_all();
  FUN_0c67db3c(0x54442d18,0x3fe921fb,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = FUN_0c67db3c();
  uVar1 = FUN_0c67db3c(0x54442d18,0x3fe921fb,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  if (unaff_r6 < 1) {
    return CONCAT44((int)((ulonglong)uVar1 >> 0x20) + -0x80000000,(int)uVar1);
  }
  return uVar1;
}


