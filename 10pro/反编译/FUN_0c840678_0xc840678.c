// FUN_0c840678 @ 0xc840678  (thumb)

void FUN_0c840678(undefined4 param_1,ushort *param_2)

{
  *(undefined4 *)(param_2 + 2) = param_1;
  *param_2 = (ushort)(((uint)*param_2 << 0x14) >> 0x14) | 0x2000;
  return;
}


