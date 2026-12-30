// FUN_0c5679a4 @ 0xc5679a4  (thumb)

void FUN_0c5679a4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_r3;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  uVar1 = in_r3[1];
  uVar2 = in_r3[2];
  uVar4 = in_r3[3];
  *unaff_r9 = *in_r3;
  unaff_r9[1] = uVar1;
  unaff_r9[2] = uVar2;
  unaff_r9[3] = uVar4;
  uVar1 = func_0x0c4c8eb0(0);
  func_0x0c4c9168();
  func_0x0c4c8b18(0,uVar1);
  func_0x0c4c8850();
  func_0x0c4c82b8(unaff_r7 + 0xc0);
  puVar3 = *(undefined4 **)(unaff_r7 + 0x1c);
  uVar2 = puVar3[1];
  uVar4 = puVar3[2];
  *(undefined4 *)(unaff_r7 + 0xe0) = *puVar3;
  *(undefined4 *)(unaff_r7 + 0xe4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xe8) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 0x1c);
  func_0x0c4c87d8();
  func_0x0c4c8b50();
  func_0x0c4c8a88();
  func_0x0c4c7c00();
  func_0x0c4c90c8();
  func_0x0c4c90c8(uVar1);
  func_0x0c4c8ab0();
  func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
  func_0x0c4c7aa8();
  return;
}


