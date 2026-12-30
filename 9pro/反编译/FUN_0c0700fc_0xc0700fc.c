// FUN_0c0700fc @ 0xc0700fc  (thumb)

undefined4 FUN_0c0700fc(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar5;
  undefined4 uVar4;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar5 = FUN_0c064b8a(0x2c5d9eb1,0x1bd,0);
  }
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
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20) / 1000;
  *(char *)((int)uVar5 + 4) = (char)uVar2;
  FUN_0c4b17f8(0);
  FUN_0c4b1870(0,uVar2);
  FUN_0c4b17bc(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


