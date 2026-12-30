// FUN_0c68118a @ 0xc68118a  (thumb)

undefined8 FUN_0c68118a(void)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(unaff_r11,unaff_r10);
  if (in_ZR == '\0') {
    uVar1 = fusion_center_subscribe_all();
  }
  if (unaff_r4 != 0x7ff00000 || unaff_r6 != 0) {
    return uVar1;
  }
  return CONCAT44(unaff_r7,unaff_r6);
}


