// FUN_0c6423b0 @ 0xc6423b0  (thumb)

undefined4 FUN_0c6423b0(int param_1)

{
  int iVar1;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *puVar2;
  undefined1 *unaff_r8;
  
  if (param_1 == 0) {
    FUN_0c648f38();
    return 6;
  }
  iVar1 = FUN_0c6062b8();
  if (iVar1 == 0) {
    return 1;
  }
  if ((unaff_r4 <= unaff_r5) || (unaff_r5 + 0x20 <= unaff_r8)) {
    puVar2 = unaff_r5 + -1;
    do {
      unaff_r4 = unaff_r4 + -1;
      puVar2 = puVar2 + 1;
      *puVar2 = *unaff_r4;
    } while (unaff_r8 != unaff_r4);
  }
  return 0;
}


