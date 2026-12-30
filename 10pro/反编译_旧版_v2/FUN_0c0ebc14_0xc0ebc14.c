// FUN_0c0ebc14 @ 0xc0ebc14  (FUN_0c3a2658)

void FUN_0c0ebc14(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iStack_14;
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
  func_0x0c110b44(param_1 + 0xb0,4);
  func_0x0c145ee8();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  iVar2 = func_0x0c12a2e8(param_1 + 0x1c,&iStack_14);
  if (iVar2 == 0) {
    while (iStack_14 < 1) {
      iStack_14 = iStack_14 + 1;
      func_0x0c1470d0(param_1 + 0x1c);
    }
  }
  return;
}


