// FUN_0c3949d4 @ 0xc3949d4  (thumb)

undefined4 FUN_0c3949d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
    *unaff_r5 = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r5[1] = uVar1;
    unaff_r5[2] = uVar2;
    unaff_r5[3] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x38);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
    unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x30);
    unaff_r5[5] = uVar1;
    unaff_r5[6] = uVar2;
    unaff_r5[7] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x44);
    unaff_r5[8] = *(undefined4 *)(unaff_r7 + 0x40);
    unaff_r5[9] = uVar1;
  }
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x28;
  FUN_0c187582(unaff_r6 + 0xf8,unaff_r7 + 0xc);
  FUN_0c468dfa(unaff_r7 + 0xc);
  recover_dnd_mode();
  return 0;
}


