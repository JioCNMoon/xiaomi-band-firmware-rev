// FUN_0c10f430 @ 0xc10f430  (FUN_0c3a2658)

void FUN_0c10f430(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iStack_14;
  undefined4 uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(iVar3 + 0x10) = 1;
  iStack_14 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  func_0x0c12a2e8(*(int *)(iVar3 + 0x30) + 0x18,&iStack_14);
  if (iStack_14 < 1) {
    func_0x0c1470d0(*(int *)(iVar3 + 0x30) + 0x18);
  }
  iVar3 = *(int *)(iVar3 + 0x30);
  func_0x0c145eb4();
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar2 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c110b44(iVar3 + 0x50,2,1,0x80);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  func_0x0c145ee8();
  return;
}


