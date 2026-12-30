// widget_disable @ 0xc16bbe8  (thumb)

undefined8 widget_disable(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uStack00000000;
  uint uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = 0x41;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  iVar1 = on_signal();
  if (-1 < iVar1) {
    uStack00000008 = *unaff_r7 & 1;
    uStack0000000c = 1;
    uStack00000000 = 0x3f;
    iVar1 = on_signal();
    if (-1 < iVar1) {
      on_language_changed();
      FUN_0c14ae90();
      FUN_0c14c0d0();
      goto LAB_0c16bafc;
    }
  }
  on_language_changed();
  FUN_0c14c0d0();
  FUN_0c14ae90();
  FUN_0c14c0d0();
  unaff_r9 = 0;
  unaff_r8 = 6;
LAB_0c16bafc:
  return CONCAT44(unaff_r8,unaff_r9);
}


