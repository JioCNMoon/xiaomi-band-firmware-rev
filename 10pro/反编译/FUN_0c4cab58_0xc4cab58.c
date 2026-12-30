// FUN_0c4cab58 @ 0xc4cab58  (thumb)

void FUN_0c4cab58(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *in_r3;
  uStack00000004 = in_r3[1];
  uVar1 = FUN_0c4baf98();
  if (unaff_r4 != 0) {
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  }
  return;
}


