// FUN_0c081804 @ 0xc081804  (thumb)

void FUN_0c081804(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c0ada24(param_1,0,0x2c,param_4,param_4);
  *(undefined4 *)(param_1 + 0x14) = 0x2c;
  *(ushort *)(param_1 + 0x28) =
       ~(ushort)(~((*(ushort *)(param_1 + 0x28) & 0xffffe000) >> 0xc) << 0xc);
  return;
}


