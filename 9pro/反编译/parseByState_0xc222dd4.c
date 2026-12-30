// parseByState @ 0xc222dd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parseByState(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uStack_24;
  
  if (param_2 == 0) {
    uVar6 = 0x2c69cbdb;
    uVar5 = 0x2c698273;
  }
  else {
    FUN_0c06b0e8(6,0x2c69cbf5,0x2c69cbe8,0x2c69e0cf);
    iVar3 = (**(code **)(iRam200a1de8 + 4))(param_3 & 0xffff);
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c69cc09,0x2c69c996,0x2c69e0cf,param_3);
      return;
    }
    uVar5 = (**(code **)(iVar3 + 0x1c))();
    piVar1 = _FUN_0c223058;
    FUN_0c3be6bc(param_2,1);
    *piVar1 = param_2;
    iVar4 = FUN_0c071170(0x10);
    piVar2 = _parseKeyFrames;
    *_parseKeyFrames = iVar4;
    if (iVar4 != 0) {
      func_0x0c4349c0(iVar4,0,0x10);
      iVar10 = *piVar2;
      uVar6 = line_dash_gap(*piVar1);
      iVar4 = *piVar2;
      *(undefined4 *)(iVar10 + 4) = uVar6;
      ingore_call_or_msg(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar3 + 0xc));
      iVar3 = FUN_0c1c4020(*(undefined4 *)(iVar3 + 0xc),&uStack_24);
      if ((iVar3 == 1) && ((uStack_24 & 0xffe00000) != 0)) {
        FUN_0c1def2c(*(undefined4 *)(*piVar2 + 4),0x6000 / ((uStack_24 << 0xb) >> 0x15));
      }
      FUN_0c1bafe2(*(undefined4 *)(*piVar2 + 4),2,0,0x14);
      FUN_0c06b0e8(6,0x2c69cc43,0x2c69cbe8,0x2c69e0cf,uStack_24 >> 0x15,(uStack_24 << 0xb) >> 0x15);
      puVar8 = (undefined4 *)*piVar2;
      uVar6 = FUN_0c1debbc(*piVar1);
      puVar7 = (undefined4 *)*piVar2;
      *puVar8 = uVar6;
      uVar9 = *puVar7;
      uVar6 = FUN_0c2f3b20(0x200c90c0);
      FUN_0c1c305a(uVar9,uVar6,0);
      FUN_0c1c308a(*(undefined4 *)*piVar2,2,0);
      uVar9 = *(undefined4 *)*piVar2;
      uVar6 = FUN_0c0645e0(0x2c69cc6a);
      check_support_language(uVar9,uVar6,uVar5);
      FUN_0c1b913a(*(undefined4 *)*piVar2,0x130);
      get_connect_state(*(undefined4 *)*piVar2,0);
      watch_sport_swim_outdoor(*(undefined4 *)*piVar2,((undefined4 *)*piVar2)[1],0xe,0,0x10);
      iVar4 = *piVar2;
      uVar5 = lv_led(*piVar1);
      iVar3 = *piVar2;
      *(undefined4 *)(iVar4 + 8) = uVar5;
      FUN_0c1baf58(*(undefined4 *)(iVar3 + 8),0x144,0x50);
      watch_sport_swim_outdoor(((undefined4 *)*piVar2)[2],*(undefined4 *)*piVar2,0xe,0,0x18);
      FUN_0c1c309a(*(undefined4 *)(*piVar2 + 8),0x28,0);
      FUN_0c1c2f3a(*(undefined4 *)(*piVar2 + 8),0xff222222,0);
      uVar6 = *(undefined4 *)(*piVar2 + 8);
      uVar5 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar6,uVar5,0);
      uVar6 = *(undefined4 *)(*piVar2 + 8);
      uVar5 = FUN_0c0645e0(0x2c69cc82);
      FUN_0c3bdb78(uVar6,0x2c64bb12,uVar5);
      uVar6 = *(undefined4 *)(*piVar2 + 8);
      uVar5 = async_cb();
      FUN_0c3bdb30(uVar6,uVar5);
      close_sync_timer(*(undefined4 *)(*piVar2 + 8),&UNK_0c2a4e7d,4,param_3);
      iVar4 = *piVar2;
      uVar5 = lv_led(*piVar1);
      iVar3 = *piVar2;
      *(undefined4 *)(iVar4 + 0xc) = uVar5;
      FUN_0c1baf58(*(undefined4 *)(iVar3 + 0xc),0x144,0x50);
      watch_sport_swim_outdoor(*(undefined4 *)(*piVar2 + 0xc),*(undefined4 *)(*piVar2 + 8),0xe,0,8);
      FUN_0c1c309a(*(undefined4 *)(*piVar2 + 0xc),0x28,0);
      FUN_0c1c2f3a(*(undefined4 *)(*piVar2 + 0xc),0xff222222,0);
      uVar6 = *(undefined4 *)(*piVar2 + 0xc);
      uVar5 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar6,uVar5,0);
      uVar6 = *(undefined4 *)(*piVar2 + 0xc);
      uVar5 = FUN_0c0645e0(0x2c69cc91);
      FUN_0c3bdb78(uVar6,0x2c64bb12,uVar5);
      uVar6 = *(undefined4 *)(*piVar2 + 0xc);
      uVar5 = async_cb();
      FUN_0c3bdb30(uVar6,uVar5);
      close_sync_timer(*(undefined4 *)(*piVar2 + 0xc),&UNK_0c2a4f01,4,0);
      return;
    }
    uVar6 = 0x2c69cbe8;
    uVar5 = 0x2c69cc2c;
  }
  FUN_0c06b0e8(3,uVar5,uVar6,0x2c69e0cf);
  return;
}


