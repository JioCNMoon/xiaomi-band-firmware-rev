// FUN_0c4cc9d0 @ 0xc4cc9d0  (thumb)

void FUN_0c4cc9d0(int param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  ushort uStack_a;
  
  param_3 = param_3 & 0xf;
  uStack_a = (ushort)param_4;
  if (param_3 == 0) {
    FUN_0c0e0fd4(*(undefined2 *)(param_1 + 0xe),&uStack_a);
    if (uStack_a < 499) {
      param_4 = (uint)(ushort)(uStack_a - 3);
    }
    else {
      param_4 = 0x1ef;
    }
    uStack_a = (ushort)param_4;
    param_3 = *(ushort *)(param_1 + 0x10) & 0xf;
  }
  if (param_3 == 2) {
    param_4 = 0x3de;
    uStack_a = 0x3de;
  }
  FUN_0c4cc110(*(undefined2 *)(param_1 + 0xe),&UNK_0c54c379,&UNK_0c54c5f5,param_4);
  return;
}


