// FUN_0c642388 @ 0xc642388  (thumb)

undefined4 FUN_0c642388(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  undefined1 *in_r12;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)(unaff_r10 + 0x40);
  if ((puVar2 <= in_r12) || (unaff_r7 + 0x80U <= param_2)) {
    do {
      puVar2 = puVar2 + -1;
      puVar3 = in_r12 + 1;
      *in_r12 = *puVar2;
      in_r12 = puVar3;
    } while ((undefined1 *)(unaff_r7 + 0x80) != puVar3);
  }
  iVar1 = FUN_0c606a2c();
  if (iVar1 == 0) {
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


