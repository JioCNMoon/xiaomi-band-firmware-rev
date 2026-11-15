// normal_widget_check @ 0xc6536dc  (FUN_0c3a2658)

undefined4 normal_widget_check(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar4;
  undefined4 uVar3;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  func_0x0c12a32c(iVar4 + 0x10);
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  (**(code **)(**(int **)(iVar4 + 4) + 4))
            (*(int **)(iVar4 + 4),*(undefined1 *)(iVar4 + 0x1c),2,0,param_4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  uRam20126ee1 = 0;
  func_0x0c12a32c(0x20126ed4);
  return 0;
}


