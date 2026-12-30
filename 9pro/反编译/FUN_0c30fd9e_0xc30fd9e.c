// FUN_0c30fd9e @ 0xc30fd9e  (thumb)

void FUN_0c30fd9e(undefined4 *param_1,int param_2)

{
  if (*(short *)(param_2 + 2) != 0) {
    param_1[0x23] = param_1[0x23] & 0xffffefff;
    *(undefined2 *)((int)param_1 + 0x9e) = *(undefined2 *)(param_2 + 2);
    *(ushort *)(param_1 + 0x2a) = (ushort)*(byte *)(param_2 + 4);
    *(undefined2 *)((int)param_1 + 0xa2) = *(undefined2 *)(param_2 + 6);
    *(ushort *)(param_1 + 0x2b) = (ushort)*(byte *)(param_2 + 8);
    FUN_0c30fc6c(param_1,*param_1,2);
  }
  return;
}


