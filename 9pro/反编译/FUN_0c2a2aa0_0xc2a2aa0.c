// FUN_0c2a2aa0 @ 0xc2a2aa0  (thumb)

void FUN_0c2a2aa0(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  if (param_1 != 0) {
    FUN_0c1c2784();
  }
  *unaff_r4 = 0;
  uVar1 = FUN_0c1bf09c();
  *unaff_r4 = uVar1;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0;
  FUN_0c29dff4(unaff_r7 + 0x28,4);
  view_sport_history_read(*unaff_r4);
  return;
}


