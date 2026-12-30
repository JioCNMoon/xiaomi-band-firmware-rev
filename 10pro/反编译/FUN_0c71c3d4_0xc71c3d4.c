// FUN_0c71c3d4 @ 0xc71c3d4  (thumb)

void FUN_0c71c3d4(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  
  if (in_r3 != 0) {
    iVar3 = FUN_0c714708(0x2cc24c84);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc24fb0,*(undefined1 *)(unaff_r5 + 8),*(undefined1 *)(unaff_r8 + 3));
    }
    uStack00000025 = 3;
    FUN_0c710448(in_stack_0000001c,0x11,3,&stack0x00000025);
    *(undefined1 *)(unaff_r4 + 0x20) = 8;
    FUN_0c710edc();
    FUN_0c710ea4();
    if (*(int *)(unaff_r7 + 0x118) == 0) {
      return;
    }
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    return;
  }
  *(undefined1 *)(unaff_r7 + 0x11c) = 0;
  uVar2 = FUN_0c714708(0x2cc24c84);
  if (3 < uVar2) {
    if (*(char *)(unaff_r5 + 8) == '\0') {
      uVar4 = 0x2cb96a90;
    }
    else {
      uVar4 = 0x2cbab0a0;
    }
    FUN_0c6427d0(0x2cc25018,uVar4);
  }
  FUN_0c710dc8();
  if (*(code **)(unaff_r4 + 0x70) == (code *)0x0) {
    return;
  }
  uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
  *(undefined1 *)(unaff_r4 + 0x1c) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
  return;
}


