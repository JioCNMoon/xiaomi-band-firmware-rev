// FUN_0c7a1c4e @ 0xc7a1c4e  (thumb)

void FUN_0c7a1c4e(void)

{
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r10;
  undefined4 uVar1;
  
  uVar1 = unaff_r7[7];
  unaff_r7[7] = unaff_r10;
  unaff_r7[6] = 0x2cc355d4;
  unaff_r7[5] = uVar1;
  unaff_r7[4] = unaff_r7[3];
  unaff_r7[3] = *unaff_r7;
  if (unaff_r6 == 0) {
    FUN_0ca49f88(unaff_r7 + -6);
  }
  else {
    FUN_0ca49bf8(unaff_r7 + -6);
  }
  unaff_r7[-7] = unaff_r7 + 7;
  FUN_0ca4bfd4(unaff_r7 + -6,unaff_r7[6]);
  return;
}


