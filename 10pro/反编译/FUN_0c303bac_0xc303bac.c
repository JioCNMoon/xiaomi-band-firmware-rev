// FUN_0c303bac @ 0xc303bac  (thumb)

int FUN_0c303bac(void)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_17c [368];
  
  func_0x0c4c8980(acStack_17c,0,0x16b);
  iVar1 = FUN_0c124528(0x201047b4);
  if (iVar1 == 0) {
    FUN_0c124564();
    iVar1 = Hca();
    return iVar1;
  }
  FUN_0c124564();
  FUN_0c303874(acStack_17c,0);
  if (acStack_17c[0] != '\0') {
    iVar1 = FUN_0c110a98(acStack_17c,3,0x1b4);
    if (-1 < iVar1) {
      uRam201048b8 = FUN_0c110524(iVar1,2,0,0,2);
      iRam201048b4 = iVar1;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb578a4,*puVar2);
    return iVar1;
  }
  iVar1 = Hca();
  return iVar1;
}


