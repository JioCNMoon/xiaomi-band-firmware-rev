// FUN_0c992604 @ 0xc992604  (thumb)

void FUN_0c992604(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x80);
  iVar3 = *(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84);
  if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
    iVar2 = iVar3 - iVar2;
  }
  iVar4 = (*(int *)(param_1 + 0x84) * (param_3 - param_2) * 10) / *(int *)(param_1 + 0x88);
  if (iVar4 < 10) {
    iVar4 = 10;
  }
  lVar1 = (longlong)((param_3 - param_2) * 10 - iVar4) * (longlong)iVar2;
  iVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar3,iVar3 >> 0x1f);
  iVar3 = param_2 * 10;
  iVar2 = iVar2 + iVar3;
  iVar4 = iVar4 + iVar2;
  if ((iVar3 - iVar2 != 0 && iVar2 <= iVar3) && (iVar2 = iVar3, iVar4 + param_2 * -10 < 5)) {
    iVar4 = iVar3 + 5;
  }
  if (iVar4 == param_3 * 10 || iVar4 + param_3 * -10 < 0 != SBORROW4(iVar4,param_3 * 10)) {
    param_3 = iVar4 / 10;
  }
  else if (param_3 * 10 - iVar2 < 5) {
    iVar2 = param_3 * 10 + -5;
  }
  *param_4 = iVar2 / 10;
  *param_5 = param_3;
  return;
}


