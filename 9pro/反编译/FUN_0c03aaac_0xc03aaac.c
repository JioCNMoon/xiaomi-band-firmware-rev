// FUN_0c03aaac @ 0xc03aaac  (thumb)

void FUN_0c03aaac(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar5;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  puVar2 = puRam200b11d8;
  if (bVar1) {
    setBasePriority(0x80);
  }
  while (puVar2 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)puVar2[1];
    (*(code *)*puVar2)(puVar2,param_1,param_2);
    puVar2 = puVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


