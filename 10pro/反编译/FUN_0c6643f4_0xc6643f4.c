// FUN_0c6643f4 @ 0xc6643f4  (thumb)

void FUN_0c6643f4(void)

{
  undefined1 in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  int unaff_r7;
  
  puVar1 = unaff_r4 + 3;
  *(undefined1 *)(unaff_r7 + 4) = in_r3;
  do {
    unaff_r4 = unaff_r4 + 1;
    if ((code *)*unaff_r4 != (code *)0x0) {
      (*(code *)*unaff_r4)(0x14,unaff_r7 + 4);
    }
  } while (unaff_r4 != puVar1);
  return;
}


