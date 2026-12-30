// FUN_0c3c6c90 @ 0xc3c6c90  (thumb)

void FUN_0c3c6c90(int param_1)

{
  func_0x0c4c7d80(param_1 + 0x22c,param_1 + 0x22e,0xc);
  *(undefined2 *)(param_1 + 0x238) = 0;
  *(short *)(param_1 + 0x22a) =
       *(short *)(param_1 + 0x22c) + *(short *)(param_1 + 0x22e) + *(short *)(param_1 + 0x230) +
       *(short *)(param_1 + 0x232) + *(short *)(param_1 + 0x234) + *(short *)(param_1 + 0x236);
  FUN_0c130d20(6,0x2cb7c4a4,0x2cb7bbbc,*(short *)(param_1 + 0x22c),*(short *)(param_1 + 0x22e),
               *(short *)(param_1 + 0x230),*(short *)(param_1 + 0x232),*(short *)(param_1 + 0x234),
               *(short *)(param_1 + 0x236),0);
  (**(code **)(*piRam2010a124 + 4))();
  return;
}


