// FUN_0c9905d6 @ 0xc9905d6  (thumb)

void FUN_0c9905d6(void)

{
  int unaff_r4;
  undefined4 uVar1;
  
  *(undefined2 *)(unaff_r4 + 0x242) = 9;
  *(undefined1 *)(unaff_r4 + 0x13) = 4;
  if (*(char *)(unaff_r4 + 0x240) == '\x01') {
    FUN_0c991d50(*(undefined4 *)(unaff_r4 + 0x23c));
    *(undefined1 *)(unaff_r4 + 0x240) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x13) = 4;
  if (*(short *)(unaff_r4 + 0x242) == 9) {
    *(undefined2 *)(unaff_r4 + 0x242) = 0;
    uVar1 = 9;
  }
  else {
    uVar1 = 0x901;
  }
  *(undefined1 *)(unaff_r4 + 0x260) = 0;
  FUN_0c994db4();
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  FUN_0c991dbc(*(undefined4 *)(unaff_r4 + 0x23c));
  *(undefined4 *)(unaff_r4 + 0x23c) = 0xffff;
  *(undefined1 *)(unaff_r4 + 0x240) = 0;
  *(undefined2 *)(unaff_r4 + 0x242) = 0;
  if ((*(code **)(unaff_r4 + 0x14) != (code *)0x0) && (*(int *)(unaff_r4 + 0x18) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c99063e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r4 + 0x14))(*(int *)(unaff_r4 + 0x18),uVar1,unaff_r4 + 0x24);
    return;
  }
  return;
}


