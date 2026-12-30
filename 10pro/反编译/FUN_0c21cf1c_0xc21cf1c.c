// FUN_0c21cf1c @ 0xc21cf1c  (thumb)

int FUN_0c21cf1c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_0c12990c(auStack_18);
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0c129944(auStack_18,1);
  if ((iVar1 == 0) && (iVar1 = FUN_0c129968(param_1,auStack_18), iVar1 == 0)) {
    iVar1 = FUN_0c129930(auStack_18);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c129998(param_1);
  }
  FUN_0c129930(auStack_18);
  return -iVar1;
}


