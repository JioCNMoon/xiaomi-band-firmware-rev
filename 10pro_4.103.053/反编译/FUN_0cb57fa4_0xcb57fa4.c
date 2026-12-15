// FUN_0cb57fa4 @ 0xcb57fa4  (thumb)

int FUN_0cb57fa4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  iVar2 = 0;
  sVar5 = 0xf;
  do {
    iVar3 = param_1 * 2;
    iVar1 = param_1 * -2;
    sVar4 = (short)(iVar2 << 1);
    sVar5 = sVar5 + -1;
    param_1 = iVar3;
    if (param_2 == iVar3 || param_2 + iVar1 < 0 != SBORROW4(param_2,iVar3)) {
      sVar4 = sVar4 + 1;
      param_1 = iVar3 - param_2;
    }
    iVar2 = (int)sVar4;
  } while (sVar5 != 0);
  return iVar2;
}


