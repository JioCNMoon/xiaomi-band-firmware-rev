// nfccard_near_reminder_start @ 0xc1abf64  (thumb)

void nfccard_near_reminder_start(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  
  FUN_0c06b0e8(6,0x2c679697,0x2c678615,param_1);
  iVar6 = iRam200be764;
  func_0x0c4349c0(auStack_58,0,0x18);
  uStack_54 = widget_day22_enable();
  cVar5 = cRam200be427;
  cVar4 = cRam200be423;
  uRam200a1ad8 = city_list_destory();
  uRam200a1ae8 = city_list_destory();
  cVar1 = (char)param_1;
  if (param_1 == 2) {
    auStack_58[0] = 3;
    FUN_0c19d9f8(0);
    FUN_0c06b0e8(6,0x2c6796a8,0x2c678615,cRam200be70c);
    if ((((cVar5 == '\x01') && (cRam200be70c != '\0')) && (cVar4 != -1)) &&
       ((cRam200a1ae0 == '\x03' || (cRam200a1ad0 = cVar1, cRam200a1ae0 == '\0')))) {
      cRam200a1ad0 = cVar1;
      FUN_0c461b5c(*(undefined4 *)(iVar6 + 0x14),extraout_r1,(undefined4)uRam200a1ad8,
                   uRam200a1ad8._4_4_,2);
      iRam200be760 = 1;
    }
    cRam200be754 = '\0';
  }
  else if (param_1 == 3) {
    auStack_58[0] = 4;
    FUN_0c19d9f8(1);
    cRam200a1ad0 = '\0';
    if (cRam200be754 == '\0') {
      func_0x0c4349c0(auStack_40);
      auStack_40[0] = 7;
      uStack_3c = widget_day22_enable();
      uVar9 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar6 + 0x18),auStack_40);
      FUN_0c06b0e8(6,0x2c6796bd,0x2c678615,uVar9);
    }
  }
  else if (param_1 == 1) {
    auStack_58[0] = 5;
    cRam200a1ad0 = cVar1;
  }
  FUN_0c06b0e8(7,0x2c6796df,0x2c678615,iRam200be760);
  if ((iRam200be760 == 1) && (cRam200a1ae0 != cRam200a1ad0)) {
    FUN_0c45d698(*(undefined4 *)(iVar6 + 0x14),cRam200a1ad0,(undefined4)uRam200a1ad8,
                 uRam200a1ad8._4_4_);
    cRam200a1ae0 = cRam200a1ad0;
    if (cRam200a1ad0 == '\0') {
      iRam200be760 = 0;
    }
  }
  uRam200b9675 = auStack_58[0];
  iVar7 = FUN_0c187aaa(0x2c673014,*(undefined4 *)(iVar6 + 0x18),auStack_58);
  uVar2 = uRam200a1ae8;
  uVar3 = uRam200a1ad8;
  if (iVar7 != 0) {
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6796f4,0x2c678615,iVar7,*puVar8,*(undefined4 *)(iVar6 + 0x18));
    uVar2 = uRam200a1ae8;
    uVar3 = uRam200a1ad8;
  }
  uRam200a1ad8._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200a1ad8._0_4_ = (undefined4)uVar3;
  uRam200a1ae8._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200a1ae8._0_4_ = (undefined4)uVar2;
  return;
}


