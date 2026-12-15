// FUN_0c565b4c @ 0xc565b4c  (thumb)

int FUN_0c565b4c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *param_1 % 0x15180;
  iVar3 = uVar2 + (short)param_1[1] * 900;
  iVar1 = (*param_1 - uVar2) + (short)param_1[1] * -900;
  if (iVar3 < 0x15180) {
    if (iVar3 < 0) {
      iVar1 = iVar1 + -0x15180;
    }
    return iVar1;
  }
  return iVar1 + 0x15180;
}


