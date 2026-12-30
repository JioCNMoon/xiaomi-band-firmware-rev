// FUN_0c06f768 @ 0xc06f768  (thumb)

int FUN_0c06f768(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + -4);
    if (-1 < (int)(uVar1 << 0x1f)) {
      uVar1 = FUN_0c064b8a(0x2c5e5a6d,0x3f,0);
    }
    param_1 = (uVar1 & 0xfffffffc) - 4;
  }
  return param_1;
}


