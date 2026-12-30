// FUN_0c224340 @ 0xc224340  (thumb)

void FUN_0c224340(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  if (param_1 == 0) {
    FUN_0c130d20(7,0x2cb3ebac,0x55);
    *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r6;
    *(int *)unaff_r4 = unaff_r4;
    FUN_0c21cccc(unaff_r4 + 0x70);
    *(int *)(unaff_r4 + 0x98) = unaff_r4 + 0x98;
    *(int *)(unaff_r4 + 0x9c) = unaff_r4 + 0x98;
    return;
  }
  FUN_0c130d20(3,0x2cb3eb84,0x51,param_1);
  return;
}


