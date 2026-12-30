// FUN_0c143948 @ 0xc143948  (thumb)

void FUN_0c143948(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar2 = puRam200f5e9c;
  if (puRam200f5e9c != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)puVar2[1];
      (*(code *)*puVar2)(puVar2,param_1,param_2);
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


