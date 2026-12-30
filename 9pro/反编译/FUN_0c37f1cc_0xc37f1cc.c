// FUN_0c37f1cc @ 0xc37f1cc  (thumb)

void FUN_0c37f1cc(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  
  if (*(byte *)(unaff_r4 + 0x58) == unaff_r6) {
    *unaff_r5 = 0xfffffc1f;
    uVar1 = 0;
  }
  else {
    *unaff_r5 = 0xfffffc1d;
    unaff_r5[2] = unaff_r5[2] + 2;
    uVar1 = *(undefined4 *)(unaff_r4 + 4);
  }
  unaff_r5[10] = uVar1;
  return;
}


