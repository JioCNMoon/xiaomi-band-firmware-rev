// FUN_0c03afc4 @ 0xc03afc4  (thumb)

undefined4 FUN_0c03afc4(uint param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 uVar7;
  
  if ((param_3 == (undefined4 *)0x0) || ((1 < param_1 && (param_1 != 4)))) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = 0x16;
LAB_0c03afe0:
    *puVar2 = uVar5;
    uVar5 = 0xffffffff;
  }
  else {
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar6 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar2 = (undefined4 *)FUN_0c064898(0x200afb40,param_2,param_3,0x80,param_4);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c0711f4(0x60);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = 0xb;
        goto LAB_0c03afe0;
      }
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    uVar5 = func_0x0c4349c0(puVar2,0,0x60);
    *(undefined1 *)((int)puVar2 + 5) = uVar7;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *puVar2 = 0;
    if (puRam200af810 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
      puRam200af810 = puVar2;
    }
    else {
      *puRam200af814 = puVar2;
      puVar3 = puRam200af814;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    puRam200af814 = puVar2;
    *(char *)(puVar2 + 1) = (char)param_1;
    *(undefined1 *)((int)puVar2 + 6) = 1;
    uVar5 = FUN_0c03ac4c(uVar5,puVar3,uVar4);
    puVar2[2] = uVar5;
    puVar2[3] = 0;
    if (param_2 == 0) {
      puVar2[0xb] = puVar2;
      puVar2[0xc] = 0;
      *(undefined2 *)(puVar2 + 10) = 0xe01;
      puVar2[0xd] = 0;
    }
    else {
      func_0x0c4349f0(puVar2 + 10,param_2,0x10);
    }
    uVar5 = 0;
    *param_3 = puVar2;
  }
  return uVar5;
}


