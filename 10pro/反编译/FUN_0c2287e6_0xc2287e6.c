// FUN_0c2287e6 @ 0xc2287e6  (thumb)

int FUN_0c2287e6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  uint uStack_298;
  uint uStack_294;
  uint uStack_290;
  uint uStack_28c;
  undefined1 auStack_280 [32];
  int iStack_260;
  int iStack_25c;
  undefined2 uStack_228;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c22a974(param_1,&uStack_290);
  if (iVar1 == 0) {
    FUN_0c22aa68(param_1);
    uVar9 = uStack_290 | uStack_28c;
    if (uVar9 != 0) {
      iVar1 = 0;
      uStack_298 = 0;
      uStack_294 = 0;
      uVar8 = uStack_28c;
      do {
        func_0x0c4c7f10(&uStack_228,param_4,uVar8,uVar9);
        iVar2 = func_0x0c4c85b0(param_4);
        *(undefined2 *)((int)&uStack_228 + iVar2) = 0x2f;
        iVar3 = func_0x0c4c85b0();
        iVar2 = FUN_0c22a9b4(param_1,auStack_280,(int)&uStack_228 + iVar2 + 1,0x100 - iVar3,0,0,0,0)
        ;
        if (iVar2 != 0) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar7 = FUN_0c1306fc(*puVar6);
          FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,0x177,0x2cb3f2b8);
          return iVar1;
        }
        if (iStack_260 == 0 && iStack_25c == 0) {
          FUN_0c22877c(&uStack_228);
          FUN_0c22b1f8(param_1);
          FUN_0c22aab8(param_1);
        }
        else {
          iVar2 = FUN_0c22af34(param_1);
          if (iVar2 != 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            uVar7 = FUN_0c1306fc(*puVar6);
            FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,0x180,0x2cb3f328);
            return iVar1;
          }
          func_0x0c4c7f10(auStack_128,&uStack_228);
          puVar4 = (undefined1 *)FUN_0c130c74(auStack_128,0x2f);
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = 0;
            FUN_0c22877c(auStack_128);
          }
          iVar3 = FUN_0c110a98(&uStack_228,7,0x1ff);
          iVar2 = iStack_260;
          iVar1 = iVar3;
          if (iVar3 < 1) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            uVar7 = FUN_0c1306fc(*puVar6);
            FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,0x182,0x2cb3f34c);
            if (iVar3 != 0) {
              return iVar3;
            }
LAB_0c228942:
            FUN_0c0f9e48(iVar3);
            return iVar1;
          }
          iVar13 = iStack_260;
          if (0x7cfff < iStack_260) {
            iVar13 = 0x7d000;
          }
          iVar5 = report_screen_on_count_power_event(iVar13);
          iVar11 = 0;
          if (iVar5 == 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            uVar7 = FUN_0c1306fc(*puVar6);
            FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,0x187,0x2cb3f36c);
            goto LAB_0c228942;
          }
          do {
            iVar1 = FUN_0c22af64(param_1,iVar5,iVar13);
            iVar11 = iVar11 + iVar1;
            if (iVar1 < 0) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              uVar7 = FUN_0c1306fc(*puVar6);
              uVar10 = 0x18b;
              uVar12 = 0x2cb3f394;
LAB_0c228932:
              FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,uVar10,uVar12);
              aod_alarm_cb(iVar5);
              goto LAB_0c228942;
            }
            iVar1 = FUN_0c112640(iVar3,iVar5);
            if (iVar1 < 1) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              uVar7 = FUN_0c1306fc(*puVar6);
              uVar12 = 0x2cb3f3d8;
              uVar10 = 0x18d;
              goto LAB_0c228932;
            }
          } while (iVar11 < iVar2);
          FUN_0c22b1f8(param_1);
          FUN_0c22aab8(param_1);
          FUN_0c0f9e48(iVar3);
          aod_alarm_cb(iVar5);
        }
        bVar14 = 0xfffffffe < uStack_294;
        uStack_294 = uStack_294 + 1;
        uStack_298 = uStack_298 + bVar14;
        uVar9 = (uStack_298 - uStack_28c) - (uint)(uStack_290 > uStack_294);
        uVar8 = uStack_290;
      } while (uStack_298 <= uStack_28c &&
               (uint)(uStack_290 <= uStack_294) <= uStack_298 - uStack_28c);
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar7 = FUN_0c1306fc(*puVar6);
    FUN_0c12a810(0x2cb3f268,uVar7,0x2cb3f234,0x16b,0x2cb3f284);
  }
  return 0;
}


