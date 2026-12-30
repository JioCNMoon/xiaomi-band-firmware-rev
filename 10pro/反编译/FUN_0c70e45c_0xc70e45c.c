// FUN_0c70e45c @ 0xc70e45c  (thumb)

undefined4 FUN_0c70e45c(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r8;
  undefined *in_stack_00000010;
  
  iVar1 = FUN_0c70dc2c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    in_stack_00000010 = &UNK_0c7cd48d;
    uVar2 = (*(code *)*unaff_r8)(&stack0x00000010,*(undefined4 *)(unaff_r4 + 4));
  }
  return uVar2;
}


