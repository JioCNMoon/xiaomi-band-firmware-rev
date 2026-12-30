// FUN_0c70e1b4 @ 0xc70e1b4  (thumb)

undefined4 FUN_0c70e1b4(void)

{
  undefined4 uVar1;
  uint in_r3;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  short *unaff_r9;
  
  *unaff_r9 = (short)in_r3 + 1;
  if (*(ushort *)(*(int *)(unaff_r4 + 4) + 9) <= in_r3) {
    iVar2 = *(int *)(unaff_r5 + 0xc);
    if (iVar2 == 0) {
      iVar2 = 0x2cc206ec;
    }
    *(int *)(unaff_r5 + 0xc) = iVar2;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c70e352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}


