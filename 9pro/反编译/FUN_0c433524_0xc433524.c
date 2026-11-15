//  @ 0xc433524  (thumb)

void FUN_0c433524(undefined4 param_1,int *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((code *)param_2[8] != (code *)0x0) {
    iVar3 = (*(code *)param_2[8])(param_3,param_2[9]);
    if (iVar3 == 0) {
      return;
    }
    func_0x0c1e17d8(param_1,iVar3);
    return;
  }
  if (*param_2 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = func_0x0c434888();
  }
  if (param_2[1] != 0) {
    sVar2 = func_0x0c434888(*param_2);
    sVar1 = sVar1 + sVar2;
  }
  sVar1 = sVar1 + 0x10;
  iVar3 = func_0x0c1d9b80(sVar1);
  if (iVar3 == 0) {
    return;
  }
  iVar6 = *param_2;
  iVar4 = param_2[1];
  if (iVar6 == 0) {
    uVar5 = 0x2c6ce08f;
    iVar6 = param_3;
  }
  else {
    if (iVar4 != 0) {
      func_0x0c068350(iVar3,sVar1,0x2c76dde6,iVar6,param_3,iVar4);
      goto LAB_0c43358c;
    }
    uVar5 = 0x2c5ea4d9;
    iVar4 = param_3;
  }
  func_0x0c068350(iVar3,sVar1,uVar5,iVar6,iVar4);
LAB_0c43358c:
  func_0x0c1e17d8(param_1,iVar3);
  func_0x0c1d99dc(iVar3);
  return;
}


