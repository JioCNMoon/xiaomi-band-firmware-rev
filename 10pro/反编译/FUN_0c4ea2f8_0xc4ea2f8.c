// FUN_0c4ea2f8 @ 0xc4ea2f8  (thumb)

void FUN_0c4ea2f8(int param_1)

{
  float fVar1;
  ushort uStack_14;
  ushort uStack_12;
  
  func_0x0c4c8980(param_1,0,0x60);
  FUN_0c4e4ef8(param_1);
  FUN_0c4e4f0c(param_1,0x11);
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined **)(param_1 + 8) = &UNK_0c5aa2f9;
  *(undefined **)(param_1 + 0xc) = &UNK_0c5aa681;
  func_0x0c4c7e98(2,&uStack_14,0x8000);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0x3d174;
  *(undefined1 *)(param_1 + 0x48) = 1;
  fVar1 = (float)uStack_14 + (float)uStack_12 * 0.00390625;
  *(int *)(param_1 + 0x18) = (int)(336.0 / fVar1);
  *(int *)(param_1 + 0x1c) = (int)(480.0 / fVar1);
  *(undefined4 *)(param_1 + 0x20) = 0xa8;
  *(undefined4 *)(param_1 + 0x24) = 0xf0;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 8;
  return;
}


