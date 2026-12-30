// btm_ble_get_address @ 0xc209ffc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btm_ble_get_address(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined *apuStack_34 [2];
  int iStack_2c;
  
  if (iRam200ca548 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6969ce,0x2c6a2e29);
  }
  else {
    FUN_0c1c2cf2();
    FUN_0c1bc880(iRam200ca548);
    uVar2 = FUN_0c1bf09c(iRam200ca548);
    FUN_0c2f3a00();
    FUN_0c1baf58(uVar2,(int)(short)((*(short *)(iRam200ca548 + 0x18) + 1) -
                                   *(short *)(iRam200ca548 + 0x14)),
                 (int)(short)((*(short *)(iRam200ca548 + 0x1a) + 1) -
                             *(short *)(iRam200ca548 + 0x16)));
    FUN_0c1bba44(uVar2,0x10);
    render_categories_list_item(uVar2,0);
    if (cRam200c8d28 == '\0') {
      cRam200ca4ee = cRam200c8d28;
      FUN_0c06b0e8(6,0x2c6957cb,0x2c695608,0x2c69678a);
      uVar3 = FUN_0c1deba0(uVar2);
      ingore_call_or_msg(uVar3,0x2c6957e7);
      FUN_0c1bafe2(uVar3,2,0,0x80);
      uVar2 = FUN_0c1debbc(uVar2);
      FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
      FUN_0c1baf58(uVar2,0x130,0x27d1);
      get_connect_state(uVar2,0);
      uVar4 = FUN_0c0645e0(0x2c695807);
      vibrate_custom_timer_cb(uVar2,uVar4);
      FUN_0c1c308a(uVar2,2,0);
      watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,0x10);
    }
    else {
      sVar6 = 0;
      iVar7 = 0;
      do {
        sVar1 = bts_remove_bond((int)(short)iVar7);
        iVar7 = iVar7 + 1;
        sVar6 = sVar6 + sVar1;
      } while (iVar7 != 7);
      if (sVar6 == 0) {
        cRam200ca4ee = '\0';
        FUN_0c435950(uVar2);
      }
      else {
        FUN_0c06b0e8(6,0x2c69581a,0x2c695608,0x2c6969ce);
        iRam200ca758 = FUN_0c3be8b4(uVar2);
        *(undefined1 *)(iRam200ca758 + 0x5b) = 0;
        FUN_0c3bea8c(iRam200ca758,1);
        func_0x0c4349c0(apuStack_34,0,0x14);
        puStack_40 = &UNK_0c2850c5;
        puStack_3c = &UNK_0c2818c9;
        uStack_38 = _bts_get_local_address;
        if (cRam200ca4ee == '\0') {
          uRam200ca345 = 1;
        }
        else {
          uRam200ca788 = 0;
          sRam200ca8b8 = 0;
          apuStack_34[0] = &UNK_0c286f81;
        }
        if (iRam200ca930 != 0) {
          FUN_0c1d8498();
          iRam200ca930 = 0;
        }
        iRam200ca930 = FUN_0c071170(0xe);
        iVar7 = 0;
        do {
          sVar6 = (short)iVar7;
          iStack_2c = iRam200ca930 + iVar7 * 2;
          *(short *)(iRam200ca930 + iVar7 * 2) = sVar6;
          iVar5 = bts_remove_bond((int)sVar6);
          if (iVar5 != 0) {
            FUN_0c3be8d0(iRam200ca758,&puStack_40);
            sRam200ca348 = sVar6;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 7);
        FUN_0c3be6bc(iRam200ca758,1);
        lv_calendar(iRam200ca758);
        FUN_0c3bff20(iRam200ca758,(int)sRam200ca8b8,0);
      }
    }
  }
  return;
}


