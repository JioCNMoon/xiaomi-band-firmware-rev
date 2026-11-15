// FUN_0c0df18c @ 0xc0df18c  (FUN_0c3a2658)

void FUN_0c0df18c(void)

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
  func_0x0c145eb4();
  uVar4 = func_0x0c0e8080(0);
  iVar2 = func_0x0c0e7dfc(0,uVar4);
  if (iVar2 != 0) {
LAB_0c0df1bc:
    func_0x0c4c7f98();
    goto LAB_0c0df1c0;
  }
  switch(uVar4) {
  case 0:
    goto LAB_0c0df1bc;
  case 1:
    func_0x0c174a90();
    func_0x0c4c7f98();
    func_0x0c174aa8();
    goto LAB_0c0df1c0;
  case 2:
    func_0x0c145eb4();
    func_0x0c174a90();
    func_0x0c4c7d30();
    iVar2 = func_0x0c4c7f98();
    break;
  case 3:
    func_0x0c145eb4();
    func_0x0c174a90();
    func_0x0c4c7df8();
    iVar2 = func_0x0c4c7f98();
    break;
  default:
    goto LAB_0c0df1c0;
  }
  if (iVar2 == 0) {
    func_0x0c4c7a78();
  }
  func_0x0c174aa8();
  func_0x0c145ee8();
LAB_0c0df1c0:
  func_0x0c0e7dfc(0,0xffffffff);
  func_0x0c145ee8();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


