// FUN_0c714f72 @ 0xc714f72  (thumb)

void FUN_0c714f72(void)

{
  int iVar1;
  undefined1 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c714708(0x2cc222ec);
  if (iVar1 != 0) {
    iVar1 = 0;
    for (iVar3 = *(int *)(*(int *)(unaff_r6 + 0x28) + 4); *(int *)(unaff_r6 + 0x28) != iVar3;
        iVar3 = *(int *)(iVar3 + 4)) {
      iVar1 = iVar1 + 1;
    }
    FUN_0c6427d0(0x2cc223d8,iVar1);
  }
  *(undefined4 *)(unaff_r6 + 0x44) = 0;
  if (((unaff_r7 < 0x1000) &&
      (UNRECOVERED_JUMPTABLE = *(code **)(unaff_r6 + 0x10), UNRECOVERED_JUMPTABLE != (code *)0x0))
     && (*(char *)(unaff_r6 + 4) != '\0')) {
    *(undefined1 *)(unaff_r6 + 4) = 0;
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    if (*(int *)(unaff_r6 + 0x40) == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c641e9c();
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r6 + 0x10);
      uVar2 = *(undefined1 *)(unaff_r6 + 4);
    }
                    /* WARNING: Could not recover jumptable at 0x0c714f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined2 *)(unaff_r6 + 6),uVar2);
    return;
  }
  return;
}


