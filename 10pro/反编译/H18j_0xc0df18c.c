// H18j @ 0xc0df18c  (thumb)

void H18j(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c145eb4();
  uVar4 = FUN_0c0e8080(0);
  iVar2 = FUN_0c0e7dfc(0,uVar4);
  if (iVar2 != 0) {
LAB_0c0df1bc:
    func_0x0c4c7f98();
    goto LAB_0c0df1c0;
  }
  switch(uVar4) {
  case 0:
    goto LAB_0c0df1bc;
  case 1:
    FUN_0c174a90();
    func_0x0c4c7f98();
    FUN_0c174aa8();
    goto LAB_0c0df1c0;
  case 2:
    FUN_0c145eb4();
    FUN_0c174a90();
    func_0x0c4c7d30();
    iVar2 = func_0x0c4c7f98();
    break;
  case 3:
    FUN_0c145eb4();
    FUN_0c174a90();
    func_0x0c4c7df8();
    iVar2 = func_0x0c4c7f98();
    break;
  default:
    goto LAB_0c0df1c0;
  }
  if (iVar2 == 0) {
    func_0x0c4c7a78();
  }
  FUN_0c174aa8();
  FUN_0c145ee8();
LAB_0c0df1c0:
  FUN_0c0e7dfc(0,0xffffffff);
  FUN_0c145ee8();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


