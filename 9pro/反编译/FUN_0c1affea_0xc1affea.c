// FUN_0c1affea @ 0xc1affea  (thumb)

void FUN_0c1affea(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  byte bStack00000010;
  int iStack00000011;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar2 = iRam200be764;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (*(char *)(iRam200be764 + 0x89) == '\x02') {
    *(undefined1 *)(iRam200be764 + 0x89) = 1;
    uVar3 = widget_day22_enable();
    *(undefined4 *)(iVar2 + 0xa0) = uVar3;
    func_0x0c4349c0(&iStack_28,0,0x18);
    uStack_24 = uVar3;
    iVar4 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar2 + 0x18),&iStack_28);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67a20c,0x2c678615,iVar4,*puVar5,*(undefined4 *)(iVar2 + 0x18));
    }
    if (((cRam200be427 == '\0') && (sRam200be428 == 0)) && ((bRam200be423 & bRam200be41d) == 0xff))
    {
      FUN_0c06b0e8(4,0x2c67a22d,0x2c678615);
    }
    else {
      FUN_0c1a66a0(iVar2);
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iStack_28 = iVar2;
  uStack_24 = 0;
  if ((*(int *)(iVar2 + 0x24) < 0) &&
     (FUN_0c1b1b34(iVar2 + 0x4c,&UNK_0c233b21,&iStack_28), *(int *)(iVar2 + 0x24) < 0)) {
    return;
  }
  uVar3 = FUN_0c2ff0fc(*(undefined4 *)(iVar2 + 0x24),&stack0x00000000,0x11);
  FUN_0c06b0e8(6,0x2c67a242,0x2c678615,uStack0000000c._2_1_,uVar3);
  if ((iStack00000011 != 0) && ((uint)bStack00000010 + (uStack0000000c >> 0x18) * 0x100 != 0)) {
    uVar6 = FUN_0c2ff0fc(*(undefined4 *)(iVar2 + 0x24));
    FUN_0c06b0e8(6,0x2c67a25e,0x2c678615,uVar6,uVar3);
  }
  uVar7 = uStack0000000c >> 0x10 & 0xff;
  if ((((uVar7 == 3) || (uVar7 == 0x65)) || (uVar7 - 0x10 < 2)) &&
     (iVar4 = FUN_0c2ffe20(*(undefined4 *)(iVar2 + 0x24)), iVar4 < 0)) {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67a26f,0x2c678615,*puVar5,uVar3);
  }
  FUN_0c1b1b34(iVar2 + 0x34,0);
  if (bVar1) {
    FUN_0c1aff50(iVar2,*(undefined1 *)(iVar2 + 0x91));
  }
  return;
}


