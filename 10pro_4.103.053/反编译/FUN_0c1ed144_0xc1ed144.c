// FUN_0c1ed144 @ 0xc1ed144  (thumb)

void FUN_0c1ed144(uint param_1)

{
  undefined1 uStack_11;
  
  if (bRam200fe57a == param_1) {
    return;
  }
  bRam200fe57a = (byte)param_1;
  uStack_11 = bRam200fe57a;
  FUN_0ca4ef40(6,0,0x2cbd18e0,0x2cbcb8a4,0x2cbd1890,0x2cd7aec4,param_1,sRam200fe578);
  if (sRam200fe578 == 0) {
    return;
  }
  FUN_0c34f8a0(uRam200fe574,0x200fe56c,0x15,&uStack_11,1);
  return;
}


