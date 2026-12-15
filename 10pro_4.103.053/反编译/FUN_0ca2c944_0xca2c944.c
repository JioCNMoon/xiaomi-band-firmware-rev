// FUN_0ca2c944 @ 0xca2c944  (thumb)

void FUN_0ca2c944(int param_1)

{
  bool bVar1;
  uint uVar2;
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
  if (*(char *)(param_1 + 0x50) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x38);
    *(uint *)(param_1 + 0x38) = uVar2 + 1;
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + (uint)(0xfffffffe < uVar2);
    FUN_0ca2c8ac();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


