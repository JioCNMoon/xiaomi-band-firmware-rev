// FUN_0c2f6d02 @ 0xc2f6d02  (thumb)

int FUN_0c2f6d02(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    while( true ) {
      if (iVar2 == param_3) goto LAB_0c2f6d2a;
      iVar1 = FUN_0c2fedc0(param_1,param_2 + iVar2,param_3 - iVar2);
      if (iVar1 < 0) break;
      iVar2 = iVar2 + iVar1;
    }
  } while (iVar1 == -4);
LAB_0c2f6d2a:
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


