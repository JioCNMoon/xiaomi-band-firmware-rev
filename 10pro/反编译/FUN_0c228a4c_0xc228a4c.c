// FUN_0c228a4c @ 0xc228a4c  (thumb)

int FUN_0c228a4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_290;
  uint uStack_28c;
  undefined1 auStack_280 [32];
  int iStack_260;
  undefined2 uStack_228;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar9 = FUN_0c1306fc(*puVar6);
    FUN_0c12a810(0x2cb3f268,uVar9,0x2cb3f234,0x1b8,0x2cb3f400);
    if (param_1 != 0) {
      FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
    }
  }
  else if (param_1 == 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar9 = FUN_0c1306fc(*puVar6);
    FUN_0c12a810(0x2cb3f268,uVar9,0x2cb3f234,0x1b9,0x2cb3f410);
  }
  else {
    iVar1 = FUN_0c22a974(*(undefined4 *)(param_1 + 8),&uStack_290);
    if (iVar1 == 0) {
      FUN_0c22aa68(*(undefined4 *)(param_1 + 8));
      uVar9 = *(undefined4 *)(param_1 + 4);
      func_0x0c4c7f10(&uStack_228,uVar9);
      uVar16 = func_0x0c4c85b0(uVar9);
      uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      *(undefined2 *)((int)&uStack_228 + (int)uVar16) = 0x2f;
      uVar8 = uStack_290 | uStack_28c;
      iVar1 = (int)&uStack_228 + (int)uVar16 + 1;
      if (uVar8 != 0) {
        uVar13 = 0;
        uVar14 = 0;
        uVar7 = uStack_28c;
        do {
          iVar2 = func_0x0c4c85b0(&uStack_228,uVar9,uVar7,uVar8);
          iVar2 = FUN_0c22a9b4(*(undefined4 *)(param_1 + 8),auStack_280,iVar1,0x100 - iVar2,0,0,0,0)
          ;
          if (iVar2 != 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            uVar5 = FUN_0c1306fc(*puVar6);
            uVar9 = 0x1c4;
            uVar11 = 0x2cb3f464;
            goto LAB_0c228c28;
          }
          iVar2 = func_0x0c4c9518(param_2,iVar1);
          if (iVar2 == 0) {
            if (uStack_28c == uVar14 && uStack_290 == uVar13) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              uVar5 = FUN_0c1306fc(*puVar6);
              uVar11 = 0x2cb3f4e4;
              uVar9 = 0x1cc;
              goto LAB_0c228c28;
            }
            break;
          }
          FUN_0c22aab8(*(undefined4 *)(param_1 + 8));
          bVar15 = 0xfffffffe < uVar13;
          uVar13 = uVar13 + 1;
          uVar14 = uVar14 + bVar15;
          uVar8 = (uVar14 - uStack_28c) - (uint)(uStack_290 > uVar13);
          uVar9 = extraout_r1;
          uVar7 = uStack_290;
        } while (uVar14 <= uStack_28c && (uint)(uStack_290 <= uVar13) <= uVar14 - uStack_28c);
      }
      iVar1 = FUN_0c22af34(*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        func_0x0c4c7f10(auStack_128,&uStack_228);
        puVar3 = (undefined1 *)FUN_0c130c74(auStack_128,0x2f);
        if (puVar3 != (undefined1 *)0x0) {
          *puVar3 = 0;
          FUN_0c22877c(auStack_128);
        }
        iVar2 = FUN_0c110a98(&uStack_228,7,0x1ff);
        iVar1 = iVar2;
        if (iVar2 < 1) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar9 = FUN_0c1306fc(*puVar6);
          FUN_0c12a810(0x2cb3f268,uVar9,0x2cb3f234,0x1d2,0x2cb3f34c);
          FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          iVar10 = 0;
          iVar12 = iStack_260;
          if (0x7cfff < iStack_260) {
            iVar12 = 0x7d000;
          }
          iVar4 = report_screen_on_count_power_event(iVar12);
          if (iVar4 == 0) {
            puVar6 = (undefined4 *)FUN_0c1245bc();
            uVar9 = FUN_0c1306fc(*puVar6);
            FUN_0c12a810(0x2cb3f268,uVar9,0x2cb3f234,0x1d8,0x2cb3f36c);
            FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
          }
          else {
            do {
              iVar1 = FUN_0c22af64(*(undefined4 *)(param_1 + 8),iVar4,iVar12);
              iVar10 = iVar10 + iVar1;
              if (iVar1 < 0) {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                uVar5 = FUN_0c1306fc(*puVar6);
                uVar9 = 0x1dc;
                uVar11 = 0x2cb3f53c;
LAB_0c228b7a:
                FUN_0c12a810(0x2cb3f268,uVar5,0x2cb3f234,uVar9,uVar11);
                FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
                goto LAB_0c228b8a;
              }
              iVar1 = FUN_0c112640(iVar2,iVar4,iVar1);
              if (iVar1 < 1) {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                uVar5 = FUN_0c1306fc(*puVar6);
                uVar11 = 0x2cb3f3d8;
                uVar9 = 0x1de;
                goto LAB_0c228b7a;
              }
            } while (iVar10 < iStack_260);
            FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
            iVar1 = 0;
LAB_0c228b8a:
            aod_alarm_cb(iVar4);
          }
        }
        FUN_0c0f9e48(iVar2);
        return iVar1;
      }
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar6);
      uVar11 = 0x2cb3f504;
      uVar9 = 0x1d1;
    }
    else {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar6);
      uVar11 = 0x2cb3f420;
      uVar9 = 0x1ba;
    }
LAB_0c228c28:
    FUN_0c12a810(0x2cb3f268,uVar5,0x2cb3f234,uVar9,uVar11);
    FUN_0c22b1f8(*(undefined4 *)(param_1 + 8));
  }
  return -1;
}


