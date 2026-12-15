// FUN_0ca5eb2c @ 0xca5eb2c  (thumb)

bool FUN_0ca5eb2c(int *param_1,uint param_2,int param_3)

{
  if ((param_3 == 0) || (*(ushort *)(param_3 + 0x6c) != param_2)) {
    return false;
  }
  if ((*param_1 != 0) && (*param_1 != *(int *)(param_3 + 0x34))) {
    return *(int *)(param_3 + 0x34) == 0;
  }
  return true;
}


