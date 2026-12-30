// FUN_0c64239c @ 0xc64239c  (thumb)

undefined4 FUN_0c64239c(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r8;
  undefined1 *in_r12;
  undefined1 *puVar2;
  
  do {
    param_3 = param_3 + -1;
    puVar2 = in_r12 + 1;
    *in_r12 = *param_3;
    in_r12 = puVar2;
  } while (param_2 != puVar2);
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


