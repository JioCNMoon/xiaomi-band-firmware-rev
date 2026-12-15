// FUN_0c77e3b8 @ 0xc77e3b8  (thumb)

undefined4 FUN_0c77e3b8(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc90b24,0x2cddd9dc);
  }
  else {
    uVar1 = *(byte *)(param_1 + 1) - 1;
    if ((uVar1 & 0xff) < 10) {
      return *(undefined4 *)(uVar1 * 4 + 0x2cddd9f4);
    }
    FUN_0ca4ef40(3,0,0x2cc90b38,0x2cc90b24,0x2cddd9dc,(uint)*(byte *)(param_1 + 1));
  }
  return 0;
}


