// FUN_0c270df2 @ 0xc270df2  (thumb)

void FUN_0c270df2(char *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) {
    if (*param_1 == '\x04') {
      FUN_0c270c9a(iVar1,param_1 + 0x4c);
    }
    else if (*param_1 == '\a') {
      FUN_0c270d70(iVar1 + 0x70);
    }
  }
  return;
}


