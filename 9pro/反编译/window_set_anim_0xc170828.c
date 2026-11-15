// window_set_anim @ 0xc170828  (thumb)

undefined4 window_set_anim(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar2 = (uint)*(byte *)(unaff_r5 + 0x10);
  }
  else {
    uVar2 = (uint)*(ushort *)(unaff_r5 + 0x10);
  }
  if (param_1 == uVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c14d6c0();
  }
  return uVar1;
}


