// FUN_0c37d932 @ 0xc37d932  (thumb)

int FUN_0c37d932(uint param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 & 0xf8) == 0x30) || ((param_1 & 0xfe) == 0x38)) {
    iVar1 = param_1 - 0x30;
  }
  else if ((param_2 == 0x10) && ((param_1 | 0x20) - 0x61 < 6)) {
    iVar1 = (param_1 | 0x20) - 0x57;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


