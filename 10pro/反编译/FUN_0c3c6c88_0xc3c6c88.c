// FUN_0c3c6c88 @ 0xc3c6c88  (thumb)

void FUN_0c3c6c88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  undefined4 *puVar1;
  
  *(undefined4 *)(unaff_r7 >> 0xd) = param_4;
  puVar1 = (undefined4 *)(unaff_r7 >> 0xd) + 1;
  func_0x0c4c7d80(param_1 + 0x22c,param_1 + 0x22e,0xc);
  *(undefined2 *)(param_1 + 0x238) = 0;
  *(short *)(param_1 + 0x22a) =
       *(short *)(param_1 + 0x22c) + *(short *)(param_1 + 0x22e) + *(short *)(param_1 + 0x230) +
       *(short *)(param_1 + 0x232) + *(short *)(param_1 + 0x234) + *(short *)(param_1 + 0x236);
  FUN_0c130d20(6,0x2cb7c4a4,0x2cb7bbbc,*(short *)(param_1 + 0x22c),*(short *)(param_1 + 0x22e),
               *(short *)(param_1 + 0x230),*(short *)(param_1 + 0x232),*(short *)(param_1 + 0x234),
               *(short *)(param_1 + 0x236),0,puVar1);
  (**(code **)(*piRam2010a124 + 4))();
  return;
}


