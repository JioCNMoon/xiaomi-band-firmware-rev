// FUN_0c049e6c @ 0xc049e6c  (thumb)

void FUN_0c049e6c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(param_2);
  }
  if ((iRam200afb14 == 0) && (iVar2 = FUN_0c03bd08(), iVar2 == 0)) {
    FUN_0c069ed4(param_1);
  }
  return;
}


