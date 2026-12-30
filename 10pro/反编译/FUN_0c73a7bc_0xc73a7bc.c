// FUN_0c73a7bc @ 0xc73a7bc  (thumb)

void FUN_0c73a7bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  param_1[0x23] = param_1[0x23] & 0xffffefff;
  *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)(param_4 + 2);
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(param_4 + 4);
  *(undefined2 *)((int)param_1 + 0xa2) = *(undefined2 *)(param_4 + 6);
  *(ushort *)(param_1 + 0x2b) = (ushort)*(byte *)(param_4 + 8);
  FUN_0c735910(param_1,*param_1,2);
  return;
}


