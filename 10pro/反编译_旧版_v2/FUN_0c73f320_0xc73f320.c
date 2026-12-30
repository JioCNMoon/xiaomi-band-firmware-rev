// FUN_0c73f320 @ 0xc73f320  (FUN_0c3a2658)

bool FUN_0c73f320(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (((((*param_2 == '\0') && (param_2[1] == '\0')) && (param_2[2] == '\0')) &&
      ((param_2[3] == '\0' && (param_2[4] == '\0')))) &&
     ((param_2[5] == '\0' && ((param_2[6] == '\0' && (param_2[7] == '\0')))))) {
    return false;
  }
  iVar1 = func_0x0c130b48(param_1,param_2,6);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = (uint)*(byte *)(param_1 + 6);
  uVar3 = (uint)(byte)param_2[6];
  if ((uVar2 != uVar3) && (uVar2 + 2 != uVar3)) {
    return uVar2 - 2 == uVar3;
  }
  return true;
}


