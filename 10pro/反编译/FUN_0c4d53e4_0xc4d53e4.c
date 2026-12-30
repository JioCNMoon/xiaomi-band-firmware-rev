// FUN_0c4d53e4 @ 0xc4d53e4  (thumb)

void FUN_0c4d53e4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 in_r3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *in_r12;
  undefined1 in_lr;
  undefined4 *puVar5;
  
  *(undefined1 *)(unaff_r4 + 0x15) = in_r3;
  *(undefined1 *)(unaff_r4 + 0x12) = in_lr;
  *(undefined1 *)(unaff_r4 + 0x13) = in_lr;
  *(undefined1 *)(unaff_r4 + 0x14) = in_lr;
  *(undefined1 *)(unaff_r4 + 0x16) = in_lr;
  *(undefined1 *)(unaff_r4 + 0x17) = in_lr;
  *(undefined1 *)(unaff_r4 + 0x18) = in_lr;
  *(undefined4 *)(unaff_r4 + 0x19) = unaff_r8;
  do {
    uVar1 = *in_r12;
    uVar2 = in_r12[1];
    uVar3 = in_r12[2];
    uVar4 = in_r12[3];
    puVar5 = in_r12 + 4;
    in_r12 = in_r12 + 4;
    *unaff_r6 = uVar1;
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar3;
    unaff_r6[3] = uVar4;
    unaff_r6 = unaff_r6 + 4;
  } while (puVar5 != unaff_r9);
  return;
}


