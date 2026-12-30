// FUN_0c30fd7c @ 0xc30fd7c  (thumb)

void FUN_0c30fd7c(undefined4 *param_1,int param_2)

{
  param_1[0x23] = param_1[0x23] & 0xffffefff;
  *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)(param_2 + 2);
  *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(param_2 + 4);
  FUN_0c30fc6c(param_1,*param_1,2);
  return;
}


