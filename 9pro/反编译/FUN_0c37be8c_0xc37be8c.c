// FUN_0c37be8c @ 0xc37be8c  (thumb)

void FUN_0c37be8c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  if (unaff_r8 == 0x5f) {
    bVar1 = 1;
  }
  else {
    bVar1 = update_lv_root_pos(unaff_r5 + 8);
  }
  if (*(byte *)(unaff_r5 + 0x14) == (bVar1 ^ 1)) {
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


