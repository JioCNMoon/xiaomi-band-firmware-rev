// FUN_0c292330 @ 0xc292330  (thumb)

int FUN_0c292330(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(iRam200cee74 + 4);
  iVar2 = iRam200cee74;
  while( true ) {
    iVar1 = iVar3;
    if (iVar2 == 0x200cee70) {
      return 0;
    }
    iVar3 = func_0x0c434c78(param_1,iVar2 + -0x18);
    if (iVar3 == 0) break;
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  }
  return iVar2 + -0x18;
}


