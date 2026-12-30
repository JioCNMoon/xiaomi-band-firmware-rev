// FUN_0c482c28 @ 0xc482c28  (thumb)

void FUN_0c482c28(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined1 auStack_54 [48];
  
  iStack_84 = 0;
  uStack_80 = 0;
  iVar2 = FUN_0c455f6c(&iStack_84,&uStack_80);
  if (iVar2 == 0) {
    uVar13 = num_connects();
    iStack_78 = (uint)uVar13 - 0xbdd80;
    iStack_74 = (int)((ulonglong)uVar13 >> 0x20) - (uint)((uint)uVar13 < 0xbdd80);
    func_0x0c4349c0(auStack_54,0,0x2c);
    FUN_0c187214(&iStack_78,auStack_54);
    uStack_7c = FUN_0c187d8e(auStack_54);
    iVar2 = iStack_84;
    uVar8 = uStack_80 / 0x1c;
    uVar10 = uVar8;
    if (iStack_84 != 0) {
      uVar1 = 0;
      while (uVar9 = uVar1, uVar9 < uVar10) {
        iVar12 = uVar9 * 0x1c + iVar2;
        iVar5 = FUN_0c186f2a(iVar12,&uStack_7c);
        uVar1 = uVar9 + 1;
        uVar11 = uVar9;
        if (iVar5 != 0) {
          do {
            uVar11 = uVar11 + 1;
            iVar5 = uVar11 * 0x1c + iVar2;
            if (uVar11 == uVar10) break;
            iVar4 = FUN_0c186f2a(iVar5,&uStack_7c);
          } while (iVar4 != 0);
          func_0x0c434b28(iVar12,iVar5,(uVar8 - uVar11) * 0x1c);
          uVar10 = (uVar10 + uVar9) - uVar11;
        }
      }
      func_0x0c4349c0(uVar10 * 0x1c + iVar2,0,(uVar8 - uVar10) * 0x1c);
    }
    iVar2 = clearExcept(0x2c671bdf,6,0x1b6);
    if (iVar2 < 0) {
      FUN_0c070790(iStack_84);
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar2 = *piVar3;
      uVar7 = 0x2c671c06;
    }
    else {
      func_0x0c4349c0(&uStack_6c,0,0x18);
      uStack_6c = 0x4955;
      uStack_68 = 0xffffffff;
      uStack_64 = FUN_0c187bc0();
      uStack_60 = 0x1c0000;
      uStack_6a = 0x1501;
      uStack_5c = uVar10;
      iVar5 = FUN_0c2ff0fc(iVar2,&uStack_6c,0x18);
      if (iVar5 == 0x18) {
        uVar13 = FUN_0c2ff0fc(iVar2,iStack_84,uVar10 * 0x1c);
        if ((int)uVar13 == uVar10 * 0x1c) {
          iVar5 = FUN_0c301460(iVar2,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13 + 0x18,0);
          if (iVar5 < 0) {
            puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(3,0x2c79debf,0x2c67cc51,*puVar6);
          }
          FUN_0c2fdba4(iVar2);
          FUN_0c070790(iStack_84);
          return;
        }
        FUN_0c2fdba4(iVar2);
        FUN_0c070790(iStack_84);
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        iVar2 = *piVar3;
        uVar7 = 0x2c671659;
      }
      else {
        FUN_0c2fdba4(iVar2);
        FUN_0c070790(iStack_84);
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        iVar2 = *piVar3;
        uVar7 = 0x2c79dead;
      }
    }
  }
  else {
    uVar7 = 0x2c79de9c;
  }
  FUN_0c06b0e8(3,uVar7,0x2c67cc51,iVar2);
  return;
}


