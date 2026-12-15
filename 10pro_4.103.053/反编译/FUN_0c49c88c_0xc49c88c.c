// FUN_0c49c88c @ 0xc49c88c  (thumb)

void FUN_0c49c88c(undefined4 param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 1) {
    iVar1 = *param_2;
    if (iVar1 < 0x50) {
      iVar1 = 0x50;
    }
  }
  else {
    iVar1 = 0x50;
  }
  if ((param_5 & 0xfd) == 0) {
    iVar2 = (int)((float)(longlong)(iVar1 * 0x30) / 80.0 + 0.5);
  }
  else if (param_5 == 1) {
    iVar2 = *param_4;
  }
  else {
    iVar2 = 0x30;
  }
  *param_2 = iVar1;
  *param_4 = iVar2;
  return;
}


