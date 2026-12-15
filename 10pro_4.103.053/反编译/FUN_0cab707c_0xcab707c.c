// FUN_0cab707c @ 0xcab707c  (thumb)

void FUN_0cab707c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  
  iVar1 = FUN_0caaf2b4(0x2cd0a010);
  if (iVar1 != 0) {
    FUN_0c1e805c(0x2cd0a3d8);
  }
  uStack00000025 = 8;
  FUN_0caaac50(in_stack_0000001c);
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
  FUN_0caab6f4();
  FUN_0caab6bc();
  if (*(int *)(unaff_r7 + 0x118) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    return;
  }
  return;
}


