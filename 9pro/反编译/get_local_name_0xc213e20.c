// get_local_name @ 0xc213e20  (thumb)

void get_local_name(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *apuStack_3c [2];
  int iStack_34;
  
  if (iRam200ca93c == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c699299,0x2c6a2e29);
  }
  else {
    FUN_0c1c2cf2();
    FUN_0c1bc880(iRam200ca93c);
    uVar2 = FUN_0c1bf09c(iRam200ca93c);
    FUN_0c2f3a00();
    FUN_0c1baf58(uVar2,(int)(short)((*(short *)(iRam200ca93c + 0x18) + 1) -
                                   *(short *)(iRam200ca93c + 0x14)),
                 (int)(short)((*(short *)(iRam200ca93c + 0x1a) + 1) -
                             *(short *)(iRam200ca93c + 0x16)));
    FUN_0c1bba44(uVar2,0x10);
    render_categories_list_item(uVar2,0);
    iVar7 = (int)*psRam200ca7fc;
    FUN_0c06b0e8(6,0x2c698965,0x2c69902c,0x2c699299,iVar7);
    if (cRam200c8d28 == '\0') {
      cRam200cab6c = cRam200c8d28;
      sRam200ca8bc = *psRam200ca7fc;
      FUN_0c06b0e8(6,0x2c6957cb,0x2c69902c,0x2c699146,iVar7);
      uVar3 = FUN_0c1deba0(uVar2);
      ingore_call_or_msg(uVar3,0x2c6957e7);
      watch_sport_swim_outdoor(uVar3,0,2,0,0x80);
      uVar4 = FUN_0c1debbc(uVar2);
      FUN_0c2eee14(uVar4,0x200c90a8,0xff,0);
      FUN_0c1baf58(uVar4,0x130,0x27d1);
      get_connect_state(uVar4,0);
      uVar5 = FUN_0c0645e0(0x2c695807);
      vibrate_custom_timer_cb(uVar4,uVar5);
      FUN_0c1c308a(uVar4,2,0);
      watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x10);
      uVar2 = FUN_0c1debbc(uVar2);
      FUN_0c1baf58(uVar2,1,0x43);
      vibrate_custom_timer_cb(uVar2,0x2c62996e);
      watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,0);
    }
    else {
      sVar8 = 0;
      iVar9 = 0;
      do {
        sVar1 = bts_remove_bond((int)(short)iVar9);
        iVar9 = iVar9 + 1;
        sVar8 = sVar8 + sVar1;
      } while (iVar9 != 7);
      if ((sVar8 == 0) || (iVar9 = bts_remove_bond((int)*psRam200ca7fc), iVar9 == 0)) {
        cRam200cab6c = '\0';
        sRam200ca8bc = *psRam200ca7fc;
        FUN_0c213b1c(uVar2,(int)*psRam200ca7fc);
      }
      else {
        FUN_0c06b0e8(6,0x2c69581a,0x2c69902c,0x2c699299,iVar7);
        iRam200ca9c8 = FUN_0c3be8b4(uVar2);
        *(undefined1 *)(iRam200ca9c8 + 0x5b) = 0;
        FUN_0c3bea8c(iRam200ca9c8,1);
        func_0x0c4349c0(apuStack_3c,0,0x14);
        puStack_48 = &UNK_0c294195;
        puStack_44 = &UNK_0c290659;
        puStack_40 = &UNK_0c290695;
        if (cRam200cab6c == '\0') {
          uRam200caaa0 = 1;
        }
        else {
          sRam200ca8bc = *psRam200ca7fc;
          apuStack_3c[0] = &UNK_0c2942e5;
        }
        if (iRam200ca938 != 0) {
          FUN_0c1d8498();
          iRam200ca938 = 0;
        }
        iVar9 = 0;
        iRam200ca938 = FUN_0c071170(0xe);
        iVar7 = 0;
        iVar10 = 0;
        do {
          sVar8 = (short)iVar9;
          iStack_34 = iRam200ca938 + iVar9 * 2;
          *(short *)(iRam200ca938 + iVar9 * 2) = sVar8;
          iVar6 = bts_remove_bond((int)sVar8);
          if (iVar6 != 0) {
            FUN_0c3be8d0(iRam200ca9c8,&puStack_48);
            if (*psRam200ca7fc == iVar9) {
              iVar7 = iVar10;
            }
            iVar10 = (int)(short)((short)iVar10 + 1);
            sRam200caaa8 = sVar8;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 7);
        FUN_0c3be6bc(iRam200ca9c8,1);
        lv_calendar(iRam200ca9c8);
        FUN_0c06b0e8(6,0x2c698988,0x2c69902c,0x2c699299,iVar7,(int)*(short *)(iRam200ca9c8 + 0x58));
        FUN_0c3bff20(iRam200ca9c8,iVar7,0);
      }
    }
  }
  return;
}


