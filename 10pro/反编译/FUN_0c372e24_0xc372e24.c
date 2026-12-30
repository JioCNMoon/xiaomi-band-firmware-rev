// FUN_0c372e24 @ 0xc372e24  (thumb)

void FUN_0c372e24(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  in_r3 = unaff_r6 - in_r3;
  if (in_r3 < 0) {
    in_r3 = -in_r3;
  }
  if (in_r3 < 0x3b) {
    *(undefined1 *)(unaff_r4 + 8) = 0;
    return;
  }
  FUN_0c130d20(6,0x2cb72498,0x2cb723c4);
  FUN_0c372ba8();
  *(undefined1 *)(unaff_r4 + 8) = 0;
  return;
}


