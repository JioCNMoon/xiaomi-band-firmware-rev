// FUN_0c0cea00 @ 0xc0cea00  (thumb)

void FUN_0c0cea00(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  
  uVar1 = (*(code *)*in_r3)();
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  puVar2 = *(undefined4 **)(unaff_r4 + 0x18);
  *puVar2 = unaff_r5;
  puVar2[1] = unaff_r6;
  puVar2[3] = &UNK_0c14d231;
  puVar2[2] = unaff_r8;
  puVar2[4] = &UNK_0c14d25d;
  puVar2[5] = &UNK_0c14d8b9;
  puVar2[6] = &UNK_0c14d285;
  return;
}


