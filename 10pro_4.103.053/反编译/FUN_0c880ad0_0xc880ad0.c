// FUN_0c880ad0 @ 0xc880ad0  (thumb)

void FUN_0c880ad0(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x98);
  iVar5 = *(int *)(param_1 + 0x9c);
  iVar6 = *(int *)(param_1 + 0x94);
  if ((*(char *)(param_1 + 0x8c) != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar6 = (iVar5 - iVar2) - iVar6;
  }
  if ((0 < iVar2) && (iVar2 < iVar5)) {
    iVar3 = (iVar2 * (param_3 - param_2) * 10) / iVar5;
    if (iVar3 < 10) {
      iVar3 = 10;
    }
    iVar4 = param_2 * 10;
    lVar1 = (longlong)((param_3 - param_2) * 10 - iVar3) * (longlong)iVar6;
    iVar2 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar5 - iVar2,
                         iVar5 - iVar2 >> 0x1f,param_4);
    iVar2 = iVar2 + iVar4;
    iVar3 = iVar3 + iVar2;
    if ((iVar4 - iVar2 != 0 && iVar2 <= iVar4) && (iVar2 = iVar4, iVar3 + param_2 * -10 < 5)) {
      iVar3 = iVar4 + 5;
    }
    if (iVar3 == param_3 * 10 || iVar3 + param_3 * -10 < 0 != SBORROW4(iVar3,param_3 * 10)) {
      param_3 = iVar3 / 10;
    }
    else if (param_3 * 10 - iVar2 < 5) {
      iVar2 = param_3 * 10 + -5;
    }
    param_2 = iVar2 / 10;
  }
  *param_4 = param_2;
  *param_5 = param_3;
  return;
}


