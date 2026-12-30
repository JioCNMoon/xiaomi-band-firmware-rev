// FUN_0c13074c @ 0xc13074c  (thumb)

int FUN_0c13074c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  do {
    bVar1 = false;
    while( true ) {
      iVar2 = FUN_0c069f94(param_1,param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = func_0x0c434888();
      if ((iVar3 != 0) && (*(char *)(iVar2 + iVar3 + -1) == '\n')) break;
      bVar1 = true;
    }
  } while (bVar1);
  return iVar2;
}


