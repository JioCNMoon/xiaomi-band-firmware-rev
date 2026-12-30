// FUN_0c7287c4 @ 0xc7287c4  (thumb)

undefined4 FUN_0c7287c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c727f6c(param_1,*(undefined2 *)(param_4 + 0xc),0x201396e4,*unaff_r7);
  unaff_r7[0xd] = unaff_r7[0xd] | uVar1;
  if ((int)((uint)(fRam201396e4 < 0.0) << 0x1f) < 0) {
    fRam201396e4 = 0.0;
  }
  if ((int)((uint)(fRam201396e8 < 0.0) << 0x1f) < 0) {
    fRam201396e8 = 0.0;
  }
  if ((int)((uint)(fRam201396ec < 0.0) << 0x1f) < 0) {
    fRam201396ec = 0.0;
  }
  return unaff_r7[0xd];
}


