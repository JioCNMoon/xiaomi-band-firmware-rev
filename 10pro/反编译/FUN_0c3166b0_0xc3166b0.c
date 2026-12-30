// FUN_0c3166b0 @ 0xc3166b0  (thumb)

int FUN_0c3166b0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c312af0(param_1 + 0xd);
  if (((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 0x1c), iVar3 == 0)) ||
     (*(char *)(iVar2 + 0x19) == '\0')) {
    iVar2 = -2;
  }
  else {
    FUN_0c129b1c(iVar3);
    iVar2 = FUN_0c3173e0(iVar3);
    FUN_0c144f08(iVar3);
    if (-1 < iVar2) {
      cVar1 = *(char *)(iVar3 + 0xe38);
      FUN_0c313944(cVar1 == '\0');
      if (cVar1 == '\0') {
        FUN_0c312850(1);
      }
      else {
        FUN_0c312818();
      }
      iVar2 = FUN_0c3164fc(param_1,param_2);
    }
  }
  return iVar2;
}


