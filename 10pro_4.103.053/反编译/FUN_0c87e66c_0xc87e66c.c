// FUN_0c87e66c @ 0xc87e66c  (thumb)

void FUN_0c87e66c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*param_2 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = func_0x0c5975d8();
  }
  if (param_2[1] != 0) {
    sVar2 = func_0x0c5975d8();
    sVar1 = sVar1 + sVar2;
  }
  sVar1 = sVar1 + 0x10;
  iVar3 = func_0x0c596660(sVar1);
  if (iVar3 != 0) {
    iVar5 = *param_2;
    iVar4 = param_2[1];
    if (iVar5 == 0) {
      FUN_0ca46938(iVar3,sVar1,0x2cc79bf0,param_3,iVar4);
    }
    else if (iVar4 == 0) {
      FUN_0ca46938(iVar3,sVar1,0x2cc2fad0,iVar5,param_3);
    }
    else {
      FUN_0ca46938(iVar3,sVar1,0x2ccc1734,iVar5,param_3,iVar4);
    }
    func_0x0c5963e8(param_1,iVar3);
    (*(code *)0x1c066089)(iVar3);
    return;
  }
  return;
}


