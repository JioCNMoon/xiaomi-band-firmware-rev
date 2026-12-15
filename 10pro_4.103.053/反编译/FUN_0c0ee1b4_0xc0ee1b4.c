// FUN_0c0ee1b4 @ 0xc0ee1b4  (thumb)

undefined4 FUN_0c0ee1b4(int param_1,int param_2,undefined4 param_3)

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
    func_0x0c0eebe4();
    param_2 = 0x2a2d31;
    param_3 = 0;
  }
  *(int *)(param_1 * 8 + 0x200b8f18) = param_2;
  *(undefined4 *)(param_1 * 8 + 0x200b8f1c) = param_3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return 0;
}


