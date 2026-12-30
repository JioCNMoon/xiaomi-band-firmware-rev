// FUN_0c23efe4 @ 0xc23efe4  (thumb)

int FUN_0c23efe4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = false;
  while( true ) {
    iVar2 = FUN_0c12b410(param_1,param_2,param_3);
    while( true ) {
      if ((iVar2 == 0) || (iVar3 = func_0x0c4c85b0(), iVar3 == 0)) goto LAB_0c23f02e;
      if (*(char *)(iVar2 + iVar3 + -1) != '\n') break;
      if (!bVar1) {
        return iVar2;
      }
      iVar2 = FUN_0c12b410(param_1,param_2,param_3);
      bVar1 = false;
    }
    iVar4 = FUN_0c12ba08(param_3);
    if (iVar4 != 0) break;
    bVar1 = true;
  }
  if ((bVar1) || (param_2 <= iVar3 + 1U)) {
LAB_0c23f02e:
    iVar2 = 0;
  }
  else {
    *(undefined2 *)(iVar2 + iVar3) = 10;
  }
  return iVar2;
}


