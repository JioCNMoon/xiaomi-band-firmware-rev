// FUN_0c028b7c @ 0xc028b7c  (thumb)

undefined4 FUN_0c028b7c(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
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
  if (param_2 == 0) {
    func_0x0c029484();
    param_2 = 0x29ce31;
    param_3 = 0;
  }
  *(int *)(param_1 * 8 + 0x200b2088) = param_2;
  *(undefined4 *)(param_1 * 8 + 0x200b208c) = param_3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return 0;
}


