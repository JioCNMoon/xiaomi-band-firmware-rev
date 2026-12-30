// FUN_0c32e634 @ 0xc32e634  (thumb)

undefined4 FUN_0c32e634(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  
  iVar2 = FUN_0c335350(param_1 + 0x20);
  if (iVar2 << 0x1e < 0) {
    if (iVar2 << 0x18 < 0) {
LAB_0c32e65a:
      uVar1 = 5;
      goto LAB_0c32e4a8;
    }
    if (unaff_r6 << 0x1e < 0) {
      uVar1 = 0xf;
      goto LAB_0c32e4a8;
    }
  }
  else {
    if (iVar2 << 0x1d < 0) {
      uVar1 = 0xc;
      goto LAB_0c32e4a8;
    }
    if ((iVar2 << 0x1f < 0) && (unaff_r6 << 0x1c < 0)) goto LAB_0c32e65a;
  }
  uVar1 = 0;
LAB_0c32e4a8:
  if (*(undefined4 **)(unaff_r7 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 8) = unaff_r10;
  }
  return uVar1;
}


