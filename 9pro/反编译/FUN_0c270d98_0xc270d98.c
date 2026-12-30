// FUN_0c270d98 @ 0xc270d98  (thumb)

void FUN_0c270d98(byte *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 8), iVar1 != 0)) {
    if (*param_1 == 4) {
      FUN_0c270c9a(iVar1,param_1 + 0x4c);
    }
    else if (*param_1 - 7 < 2) {
      FUN_0c270d70(iVar1 + 0x70);
    }
  }
  return;
}


