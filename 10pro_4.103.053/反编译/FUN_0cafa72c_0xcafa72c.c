// FUN_0cafa72c @ 0xcafa72c  (thumb)

int FUN_0cafa72c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FindHandle(0x920);
  if (iVar1 != 0) {
    FUN_0c561498(iVar1,0,0x920);
    iVar2 = FUN_0cafa53c(iVar1,1);
    if (iVar2 < 1) {
      if (param_1 == 0) {
        return iVar1;
      }
      *(char *)(iVar1 + 0x91c) =
           (0.0 < *(float *)(param_1 + 4)) * (char)(int)*(float *)(param_1 + 4);
      return iVar1;
    }
  }
  return 0;
}


