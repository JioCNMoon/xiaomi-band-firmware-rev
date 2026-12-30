// FUN_0c070144 @ 0xc070144  (thumb)

undefined4 FUN_0c070144(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined8 uVar4;
  undefined4 uVar3;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar4 = FUN_0c064b8a(0x2c5d9eb1,0x1df,0,param_4,param_4);
  }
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
  uVar3 = *(undefined4 *)((int)uVar4 + 8);
  *(int *)((int)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  FUN_0c4b17f8(0);
  FUN_0c4b1870(0,*(undefined1 *)(param_1 + 4));
  FUN_0c4b17bc(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return uVar3;
}


