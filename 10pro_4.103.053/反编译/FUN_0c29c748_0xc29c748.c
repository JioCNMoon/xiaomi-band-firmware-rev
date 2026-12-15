// FUN_0c29c748 @ 0xc29c748  (thumb)

void FUN_0c29c748(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [136];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  FUN_0c29c6a0(param_2,param_3,param_1);
  FUN_0c29c6a0(param_2,param_3 + 8,param_1 + 7);
  uStack_a8 = (uint)*(byte *)(param_1 + 0xe) |
              ((*(byte *)(param_1 + 0xe) & 1) << 7 | (uint)(*(byte *)(param_1 + 0xf) >> 1)) << 8 |
              ((*(byte *)(param_1 + 0xf) & 3) << 6 | (uint)(*(byte *)(param_1 + 0x10) >> 2)) << 0x10
              | ((uint)*(byte *)(param_1 + 0x10) << 5 | (uint)(*(byte *)(param_1 + 0x11) >> 3)) <<
                0x18;
  uStack_a4 = (*(byte *)(param_1 + 0x11) & 0xf) << 4 | (uint)(*(byte *)(param_1 + 0x12) >> 4) |
              ((*(byte *)(param_1 + 0x12) & 0x1f) << 3 | (uint)(*(byte *)(param_1 + 0x13) >> 5)) <<
              8 | ((*(byte *)(param_1 + 0x13) & 0x3f) << 2 | (uint)(*(byte *)(param_1 + 0x14) >> 6))
                  << 0x10 | (uint)*(byte *)(param_1 + 0x14) << 0x19;
  FUN_0ca79b54(&uStack_a8);
  FUN_0ca79af4(auStack_a0);
  FUN_0ca7a01c(auStack_a0,&uStack_a8);
  FUN_0ca7a170(auStack_a0,param_2,param_3 + 0x10);
  return;
}


