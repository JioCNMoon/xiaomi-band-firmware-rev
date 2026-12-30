// FUN_0c70e29c @ 0xc70e29c  (thumb)

undefined4 FUN_0c70e29c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined *in_stack_00000010;
  
  do {
    iVar2 = (*(code *)*unaff_r5)();
    if (iVar2 == 0) {
      iVar2 = unaff_r5[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cc205e4;
      }
      unaff_r5[3] = iVar2;
      return 0;
    }
    cVar1 = *unaff_r6;
    unaff_r5[2] = unaff_r5[2] + -1;
    if (-1 < cVar1) {
      in_stack_00000010 = &UNK_0c7cd48d;
      uVar3 = (*(code *)*unaff_r8)(&stack0x00000010,*(undefined4 *)(unaff_r4 + 4));
      return uVar3;
    }
    unaff_r7 = unaff_r7 + 1;
    if (unaff_r7 == 0xb) {
      return 0;
    }
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r5[2] != 0);
  iVar2 = unaff_r5[3];
  if (iVar2 == 0) {
    iVar2 = 0x2cc205d4;
  }
  unaff_r5[3] = iVar2;
  return 0;
}


