// FUN_0cb4f778 @ 0xcb4f778  (thumb)

undefined4 FUN_0cb4f778(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0cb59c50(param_1 + 8,param_1 + 0x19,param_1 + 0x2a,(int)*(short *)(param_1 + 0x96),
                         (int)*(short *)(param_1 + 0x98),(int)*(short *)(param_1 + 0x37c),
                         (int)*(short *)(param_1 + 0x37e),param_1 + 0x10c,param_1 + 0xec,
                         param_1 + 0x9e,param_1 + 0xc2,*(int *)(param_1 + 0x90),param_1 + 0x100,
                         param_1 + 0x94);
    if ((int)((uint)*(byte *)(param_1 + 0x425) << 0x1f) < 0) {
      FUN_0ca4efa0(6,0x2cd1d250,(int)*(short *)(param_1 + 0x10c),(int)*(short *)(param_1 + 0x10e),
                   (int)*(short *)(param_1 + 0x110),(int)*(short *)(param_1 + 0xec),
                   (int)*(short *)(param_1 + 0xee),(int)*(short *)(param_1 + 0xf0),
                   (int)*(short *)(param_1 + 0x37c),(int)*(short *)(param_1 + 0x37e),
                   (int)*(short *)(param_1 + 0x100),(int)*(short *)(param_1 + 0x102),
                   (int)*(short *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x94));
      return uVar1;
    }
  }
  return uVar1;
}


