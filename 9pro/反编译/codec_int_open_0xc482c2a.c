// codec_int_open @ 0xc482c2a  (thumb)

void codec_int_open(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint in_r3;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_84;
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
  
  uStack_84 = in_r3;
  uStack_80 = in_r3;
  iVar3 = FUN_0c455f6c(&uStack_84,&uStack_80);
  if (iVar3 == 0) {
    uVar13 = num_connects();
    iStack_78 = (uint)uVar13 - 0xbdd80;
    iStack_74 = (int)((ulonglong)uVar13 >> 0x20) - (uint)((uint)uVar13 < 0xbdd80);
    func_0x0c4349c0(auStack_54,0,0x2c);
    FUN_0c187214(&iStack_78,auStack_54);
    uStack_7c = FUN_0c187d8e(auStack_54);
    uVar1 = uStack_84;
    uVar9 = uStack_80 / 0x1c;
    uVar11 = uVar9;
    if (uStack_84 != 0) {
      uVar2 = 0;
      while (uVar10 = uVar2, uVar10 < uVar11) {
        iVar6 = uVar10 * 0x1c + uVar1;
        iVar3 = FUN_0c186f2a(iVar6,&uStack_7c);
        uVar2 = uVar10 + 1;
        uVar12 = uVar10;
        if (iVar3 != 0) {
          do {
            uVar12 = uVar12 + 1;
            iVar3 = uVar12 * 0x1c + uVar1;
            if (uVar12 == uVar11) break;
            iVar5 = FUN_0c186f2a(iVar3,&uStack_7c);
          } while (iVar5 != 0);
          func_0x0c434b28(iVar6,iVar3,(uVar9 - uVar12) * 0x1c);
          uVar11 = (uVar11 + uVar10) - uVar12;
        }
      }
      func_0x0c4349c0(uVar11 * 0x1c + uVar1,0,(uVar9 - uVar11) * 0x1c);
    }
    iVar3 = clearExcept(0x2c671bdf,6,0x1b6);
    if (iVar3 < 0) {
      FUN_0c070790(uStack_84);
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      iVar3 = *piVar4;
      uVar8 = 0x2c671c06;
    }
    else {
      func_0x0c4349c0(&uStack_6c,0,0x18);
      uStack_6c = 0x4955;
      uStack_68 = 0xffffffff;
      uStack_64 = FUN_0c187bc0();
      uStack_60 = 0x1c0000;
      uStack_6a = 0x1501;
      uStack_5c = uVar11;
      iVar6 = FUN_0c2ff0fc(iVar3,&uStack_6c,0x18);
      if (iVar6 == 0x18) {
        uVar13 = FUN_0c2ff0fc(iVar3,uStack_84,uVar11 * 0x1c);
        if ((int)uVar13 == uVar11 * 0x1c) {
          iVar6 = FUN_0c301460(iVar3,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13 + 0x18,0);
          if (iVar6 < 0) {
            puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(3,0x2c79debf,0x2c67cc51,*puVar7);
          }
          FUN_0c2fdba4(iVar3);
          FUN_0c070790(uStack_84);
          return;
        }
        FUN_0c2fdba4(iVar3);
        FUN_0c070790(uStack_84);
        piVar4 = (int *)nfc_app_bridge_sem_timedwait();
        iVar3 = *piVar4;
        uVar8 = 0x2c671659;
      }
      else {
        FUN_0c2fdba4(iVar3);
        FUN_0c070790(uStack_84);
        piVar4 = (int *)nfc_app_bridge_sem_timedwait();
        iVar3 = *piVar4;
        uVar8 = 0x2c79dead;
      }
    }
  }
  else {
    uVar8 = 0x2c79de9c;
  }
  FUN_0c06b0e8(3,uVar8,0x2c67cc51,iVar3);
  return;
}


