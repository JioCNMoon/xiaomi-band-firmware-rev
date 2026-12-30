// FUN_0c2f76f4 @ 0xc2f76f4  (thumb)

int FUN_0c2f76f4(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c46a920();
  iVar1 = iRam200b0548;
  do {
    if (iVar1 == 0) {
      iVar2 = 0;
      break;
    }
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar2 = (*param_1)(iVar1,param_2);
    iVar1 = iVar3;
  } while (iVar2 == 0);
  FUN_0c2f76e4();
  return iVar2;
}


