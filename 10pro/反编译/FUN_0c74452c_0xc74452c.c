// FUN_0c74452c @ 0xc74452c  (thumb)

void FUN_0c74452c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  int unaff_r6;
  undefined *puStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  puStack00000000 = &UNK_0c8047e9;
  uStack00000004 = param_1;
  uStack00000008 = param_4;
  uVar1 = FUN_0c72b410(*(undefined4 *)(unaff_r6 + 8),*param_2);
  *(undefined4 *)(unaff_r6 + 8) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x60) = unaff_r4;
  if (*(short *)(unaff_r6 + 0x58) != 0) {
    return;
  }
  FUN_0c72b33c(unaff_r6 + 8);
  return;
}


