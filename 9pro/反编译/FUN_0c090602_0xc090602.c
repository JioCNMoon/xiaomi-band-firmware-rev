// FUN_0c090602 @ 0xc090602  (thumb)

void FUN_0c090602(void)

{
  int iVar1;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iStack00000000;
  
  *(undefined1 **)(unaff_r7 + 4) = &stack0x00000008;
  iVar1 = FUN_0c0904ae();
  if (iVar1 == 0) {
    iStack00000000 = *(int *)(unaff_r7 + 0xc);
    if (iStack00000000 == 0) {
      *unaff_r6 = 0;
    }
    else {
      FUN_0c0b4dbc();
    }
  }
  return;
}


