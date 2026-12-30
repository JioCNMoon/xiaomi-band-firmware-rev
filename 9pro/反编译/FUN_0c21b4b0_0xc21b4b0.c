// FUN_0c21b4b0 @ 0xc21b4b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b4b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [9];
  int aiStack_4c [10];
  
  uVar1 = FUN_0c44f104();
  FUN_0c3bfb10(uVar1,_FUN_0c21b748);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c2f3b20(0x200c9098);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,1,0x14,4);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c2193d4();
  uVar2 = FUN_0c2f3b20(0x200c9098);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,3,0xffffffec,4);
  close_sync_timer(uVar1,&UNK_0c297dc5,0x23,0);
  if (iRam200cacd8 == 0) {
    FUN_0c06b0e8(6,0x2c69acb2,0x2c6ea7f5,0x2c69bb9c);
    iRam200cacd8 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c299d89,uVar1);
  }
  if (iRam200cacdc == 0) {
    FUN_0c06b0e8(6,0x2c69accc,0x2c6ea7f5,0x2c69bb9c);
    iRam200cacdc = FUN_0c3dbca6(0x2c673054,&UNK_0c299de1,uVar1);
  }
  func_0x0c4349c0(aiStack_4c,0,0x24);
  func_0x0c4349c0(auStack_70,0,0x24);
  iVar7 = iRam200cade8;
  FUN_0c06b0e8(6,0x2c69ace8,0x2c6ea7f5,0x2c69bb9c,iRam200cade8);
  iVar6 = 0;
  puVar8 = auStack_70;
  piVar9 = aiStack_4c;
  do {
    if (iVar7 <= iVar6) {
LAB_0c21b5a6:
      uVar1 = FUN_0c1bf09c(param_1);
      render_categories_list_item(uVar1,0);
      FUN_0c1f0074(uVar1,0);
      FUN_0c1bba44(uVar1,0x4000);
      FUN_0c1c2f3a(uVar1,0xff000000,0);
      FUN_0c1c2faa(uVar1,0);
      FUN_0c1c2fba(uVar1,0);
      FUN_0c1c309a(uVar1,0);
      FUN_0c1c2efa(uVar1,6,0);
      FUN_0c1baf58(uVar1,0x150,0x1b5);
      FUN_0c1bba44(uVar1,0x10);
      FUN_0c1bea14(uVar1,0xc);
      if (iVar7 == 0) {
        uVar2 = FUN_0c21b3e8(uVar1);
        uVar3 = FUN_0c1deba0(uVar1);
        ingore_call_or_msg(uVar3,0x2c69acf9);
        FUN_0c1bbaba(uVar3,0x10);
        FUN_0c1bba44(uVar3,2);
        close_sync_timer(uVar3,&UNK_0c29983d,7,0);
        uVar4 = FUN_0c1debbc(uVar3);
        FUN_0c1b913a(uVar4,0x150);
        FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
        FUN_0c1c308a(uVar4,2,0);
        FUN_0c1c303a(uVar4,0xff999999,0);
        uVar5 = FUN_0c0645e0(0x2c69ad22);
        vibrate_custom_timer_cb(uVar4,uVar5);
        get_connect_state(uVar4,0);
        FUN_0c1bafe2(uVar4,9,0,0);
        iVar6 = FUN_0c22126c();
        if (iVar6 == 0) {
          FUN_0c1bba44(uVar2,1);
          watch_sport_swim_outdoor(uVar3,uVar1,2,0,0x5c);
        }
        else {
          watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0xc);
          FUN_0c1bba44(uVar3,1);
        }
      }
      else {
        if (iVar7 < 3) {
          FUN_0c1c2efa(uVar1,8,0);
        }
        compass_test(uVar1,1);
        FUN_0c1c96dc(uVar1,0,2);
        FUN_0c1c2f2a(uVar1,0xc,0);
        uVar2 = FUN_0c21b3e8(uVar1);
        iVar6 = FUN_0c22126c();
        if (iVar6 == 0) {
          FUN_0c1bba44(uVar2,1);
        }
        for (bVar12 = 0; uVar10 = (uint)bVar12, (int)uVar10 < iVar7; bVar12 = bVar12 + 1) {
          uVar3 = FUN_0c1bf09c(uVar1);
          FUN_0c1baf58(uVar3,0x146,0xd2);
          FUN_0c1c2f3a(uVar3,0xff262626,0);
          FUN_0c1c309a(uVar3,0x24,0);
          FUN_0c1c2faa(uVar3,0);
          FUN_0c1c2fba(uVar3,0);
          FUN_0c1f0074(uVar3,0);
          FUN_0c1bbaba(uVar3,0x10);
          if ((1 < uVar10) && (iVar7 - 1U == uVar10)) {
            FUN_0c1bbaba(uVar3,0x1000);
          }
          iVar6 = FUN_0c3db8cc(uVar3,2);
          FUN_0c1bba44(iVar6,0x4000);
          FUN_0c1baf58(iVar6,0x146,0xd2);
          FUN_0c1c309a(iVar6,0x24,0);
          FUN_0c1c2faa(iVar6,0);
          FUN_0c1bc880(iVar6);
          iVar11 = aiStack_4c[uVar10];
          FUN_0c46d848(iVar6,iVar11,auStack_70[uVar10]);
          FUN_0c3dcf68(iVar6,1);
          FUN_0c3dd1dc(iVar6);
          FUN_0c3dcf68(iVar6,0);
          close_sync_timer(iVar6,&UNK_0c2997c5,5,0);
          *(int *)(iVar6 + 0x10) = iVar11;
          if ((iVar11 == 0x3821) && (iVar6 = FUN_0c22126c(), iVar6 != 0)) {
            FUN_0c1bba44(uVar2,1);
          }
        }
      }
      uRam200cad70 = uVar1;
      FUN_0c1bafe2(uVar1,2,0,0x2b);
      close_sync_timer(uVar1,&UNK_0c2973dd,10,0);
      if (iVar7 != 0) {
        close_sync_timer(uVar1,&UNK_0c2997c5,5,0);
      }
      FUN_0c1c0ad4(uRam200cad70,10,0);
      FUN_0c219494();
      return;
    }
    if (iVar6 == 9) {
      iVar7 = 9;
      goto LAB_0c21b5a6;
    }
    if (iVar6 < iRam200cade8) {
      iVar11 = iRam200cadec + iVar6 * 8;
    }
    else {
      iVar11 = 0;
    }
    func_0x0c4349f0(&iStack_78,iVar11,8);
    iVar6 = iVar6 + 1;
    *piVar9 = iStack_78;
    *puVar8 = uStack_74;
    puVar8 = puVar8 + 1;
    piVar9 = piVar9 + 1;
  } while( true );
}


