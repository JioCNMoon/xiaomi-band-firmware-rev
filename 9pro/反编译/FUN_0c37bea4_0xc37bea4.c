// FUN_0c37bea4 @ 0xc37bea4  (thumb)

void FUN_0c37bea4(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    bVar1 = update_lv_root_pos(unaff_r5 + 8);
  }
  else {
    bVar1 = 1;
  }
  if (*(byte *)(unaff_r5 + 0x14) == (unaff_r4 ^ bVar1)) {
    *unaff_r6 = 0xfffffc1f;
    uVar2 = 0;
  }
  else {
    *unaff_r6 = 0xfffffc1e;
    uVar2 = *(undefined4 *)(unaff_r5 + 4);
  }
  unaff_r6[10] = uVar2;
  return;
}


