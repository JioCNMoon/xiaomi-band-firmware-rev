// FUN_0c14913c @ 0xc14913c  (thumb)

void FUN_0c14913c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c17a1f8(param_1,0,0x2c,param_4,param_4);
  *(undefined4 *)(param_1 + 0x14) = 0x2c;
  *(ushort *)(param_1 + 0x28) =
       ~(ushort)(~((*(ushort *)(param_1 + 0x28) & 0xffffe000) >> 0xc) << 0xc);
  return;
}


