// FUN_0c46efa4 @ 0xc46efa4  (thumb)

void FUN_0c46efa4(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 0) {
    if ((*(char *)(param_1 + 0xb5) == '\x03') && (*(short *)(param_1 + 0xb2) != 0x7fff)) {
      iVar2 = (int)*(short *)(param_1 + 0xb2) << 1;
      iVar4 = iVar2;
      if ((param_5 != '\0') && (iVar4 = *param_4, iVar3 = iVar2, param_5 == '\x02'))
      goto LAB_0c46efdc;
      goto LAB_0c46f002;
    }
    iVar2 = FUN_0c43edd8(param_1,100);
  }
  else {
    iVar2 = *param_2;
  }
  if (param_5 == '\0') {
    iVar4 = iVar2;
    if (*(char *)(param_1 + 0xb5) == '\x01') {
      sVar1 = *(short *)(param_1 + 0xc4);
      *param_2 = iVar2;
      *param_4 = (int)sVar1;
      return;
    }
  }
  else {
    iVar4 = *param_4;
    if (param_5 == '\x02') {
      iVar3 = iVar2;
      if (*(char *)(param_1 + 0xb5) == '\x01') {
        iVar3 = (int)*(short *)(param_1 + 0xc4);
      }
LAB_0c46efdc:
      if (iVar3 <= iVar4) {
        iVar4 = iVar3;
      }
      *param_2 = iVar2;
      *param_4 = iVar4;
      return;
    }
  }
LAB_0c46f002:
  *param_2 = iVar2;
  *param_4 = iVar4;
  return;
}


