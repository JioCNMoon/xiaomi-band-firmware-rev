// FUN_0c18e57c @ 0xc18e57c  (thumb)

int FUN_0c18e57c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_24 [12];
  
  FUN_0c1846cc(auStack_24);
  iVar1 = FUN_0c187008(auStack_24,2,param_1 + 4,param_3,param_4);
  if (((iVar1 == 0) && (iVar1 = FUN_0c18571c(param_2,param_2,auStack_24), iVar1 == 0)) &&
     (iVar1 = EHOSTDOWN(param_2,param_1), iVar1 == 0)) {
    param_2 = param_2 + 0x18;
    iVar1 = FUN_0c18571c(param_2,param_2,auStack_24);
    if (iVar1 == 0) {
      iVar1 = EHOSTDOWN(param_2,param_1);
    }
  }
  FUN_0c1846e4(auStack_24);
  if (iVar1 == -0xe) {
    iVar1 = -0x4d00;
  }
  return iVar1;
}


