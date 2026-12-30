// FUN_0c91e048 @ 0xc91e048  (thumb)

void FUN_0c91e048(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 0) {
    if ((*(char *)(param_1 + 0x265) == '\x03') && (*(short *)(param_1 + 0x262) != 0x7fff)) {
      iVar2 = (int)*(short *)(param_1 + 0x262) << 1;
      iVar4 = iVar2;
      if ((param_5 != '\0') && (iVar4 = *param_4, iVar3 = iVar2, param_5 == '\x02'))
      goto LAB_0c91e080;
      goto LAB_0c91e0a6;
    }
    iVar2 = FUN_0c8d0350(param_1,100);
  }
  else {
    iVar2 = *param_2;
  }
  if (param_5 == '\0') {
    iVar4 = iVar2;
    if (*(char *)(param_1 + 0x265) == '\x01') {
      sVar1 = *(short *)(param_1 + 0x274);
      *param_2 = iVar2;
      *param_4 = (int)sVar1;
      return;
    }
  }
  else {
    iVar4 = *param_4;
    if (param_5 == '\x02') {
      iVar3 = iVar2;
      if (*(char *)(param_1 + 0x265) == '\x01') {
        iVar3 = (int)*(short *)(param_1 + 0x274);
      }
LAB_0c91e080:
      if (iVar3 <= iVar4) {
        iVar4 = iVar3;
      }
      *param_2 = iVar2;
      *param_4 = iVar4;
      return;
    }
  }
LAB_0c91e0a6:
  *param_2 = iVar2;
  *param_4 = iVar4;
  return;
}


