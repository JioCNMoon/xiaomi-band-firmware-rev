// FUN_0c427604 @ 0xc427604  (thumb)

void FUN_0c427604(void)

{
  int in_r3;
  undefined1 *puVar1;
  int unaff_r4;
  int unaff_r7;
  
  if (in_r3 != 1) {
    puVar1 = *(undefined1 **)(unaff_r4 + 8);
    if (in_r3 == 0xc) {
      puVar1[0xb] = puVar1[3];
    }
    else {
      *puVar1 = 0;
      *(undefined4 *)(unaff_r4 + 4) = 0;
    }
  }
  FUN_0c0761d8(unaff_r7 + 4);
  return;
}


