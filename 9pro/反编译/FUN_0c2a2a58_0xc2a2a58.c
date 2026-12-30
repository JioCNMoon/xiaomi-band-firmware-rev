// FUN_0c2a2a58 @ 0xc2a2a58  (thumb)

void FUN_0c2a2a58(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
  FUN_0c29dff4();
  view_sport_history_read(*unaff_r10);
  if (*unaff_r5 != 0) {
    FUN_0c1c2784();
  }
  *unaff_r5 = unaff_r4;
  iVar1 = FUN_0c1bf09c();
  *unaff_r5 = iVar1;
  *(int *)(unaff_r7 + 0x20) = unaff_r4;
  *(short *)(unaff_r7 + 0x24) = (short)unaff_r4;
  FUN_0c29dff4(unaff_r7 + 0x20,3);
  view_sport_history_read(*unaff_r5);
  if (iRam200cef54 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef54 = 0;
  iRam200cef54 = FUN_0c1bf09c();
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0;
  FUN_0c29dff4(unaff_r7 + 0x28,4);
  view_sport_history_read(iRam200cef54);
  return;
}


