// FUN_0c45f188 @ 0xc45f188  (thumb)

undefined4 FUN_0c45f188(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar4;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_44 [48];
  undefined4 uVar3;
  
  if (param_1[2] < 1000000000) {
    bVar2 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority(0x80);
    }
    FUN_0c03a98c(&uStack_58,param_2,param_1[2],0x80);
    uRam200af820 = *param_1;
    uRam200af824 = param_1[1];
    uRam200af828 = param_1[2];
    if ((int)uRam200af828 < iStack_50) {
      bVar4 = uRam200af820 != 0;
      uRam200af820 = uRam200af820 - 1;
      uRam200af824 = (uRam200af824 - 1) + (uint)bVar4;
      uRam200af828 = uRam200af828 + 1000000000;
    }
    uRam200af828 = uRam200af828 - iStack_50;
    bVar4 = uRam200af820 < uStack_58;
    uRam200af820 = uRam200af820 - uStack_58;
    uRam200af824 = (uRam200af824 - iStack_54) - (uint)bVar4;
    if ((cRam200b11e0 != '\0') && (piRam200b11e4 != (int *)0x0)) {
      FUN_0c06e72c(param_1,auStack_44);
      (**(code **)(*piRam200b11e4 + 4))(piRam200b11e4,auStack_44);
    }
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority((uint)bVar2);
    }
    uVar3 = 0;
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x16;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


