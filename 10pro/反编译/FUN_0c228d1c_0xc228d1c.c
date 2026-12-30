// FUN_0c228d1c @ 0xc228d1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c228d1c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar8 = FUN_0c1306fc(*puVar2);
    FUN_0c12a810(_FUN_0c2291cc,uVar8,0x2cb3f234,0x1f8,_FUN_0c2291d8);
    return -1;
  }
  uVar8 = *param_1;
  iVar10 = param_1[6];
  func_0x0c4c8980(&iStack_48,0);
  uStack_50 = 0;
  iStack_4c = 0;
  uVar16 = FUN_0c110a98(uVar8,1);
  iVar3 = (int)uVar16;
  if (iVar3 < 1) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar8 = FUN_0c1306fc(*puVar2);
    FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0xb1,0x2cb3f590);
    if (iVar3 == 0) goto LAB_0c228d98;
  }
  else {
    uVar11 = -iVar10 - 6;
    FUN_0c110524(iVar3,(int)((ulonglong)uVar16 >> 0x20),uVar11,(int)uVar11 >> 0x1f,2);
    uVar16 = FUN_0c11129c(iVar3,&uStack_50,4);
    if ((int)uVar16 == 4) {
      FUN_0c110524(iVar3,(int)((ulonglong)uVar16 >> 0x20),uStack_50 - 0x18,
                   iStack_4c - (uint)(uStack_50 < 0x18),0);
      iVar5 = FUN_0c11129c(iVar3,&uStack_3c,4);
      if (iVar5 == 4) {
        if (uStack_3c < 0xa00000) {
          iVar5 = uStack_50 - uStack_3c;
          FUN_0c110524(iVar3,uStack_3c,iVar5,iStack_4c - (uint)(uStack_50 < uStack_3c),0);
          uVar1 = uStack_3c;
          iStack_40 = report_screen_on_count_power_event(uStack_3c);
          if (iStack_40 == 0) {
            puVar2 = (undefined4 *)FUN_0c1245bc(0,0,uVar1);
            uVar8 = FUN_0c1306fc(*puVar2);
            FUN_0c12a810(_FUN_0c2291cc,uVar8,0x2cb3f234,0xc6,0x2cb3f658);
          }
          else {
            uVar16 = FUN_0c11129c(iVar3);
            if ((uint)uVar16 == uStack_3c) {
              iVar10 = -iVar10 + -0x16;
              FUN_0c110524(iVar3,(int)((ulonglong)uVar16 >> 0x20),iVar10,
                           ((int)uVar11 >> 0x1f) - (uint)(uVar11 < 0x10),2);
              iStack_2c = -iVar10;
              uVar16 = FUN_0c110524(iVar3,extraout_r1,0,0,1);
              iStack_30 = (int)uVar16;
              uStack_38 = FUN_0c110524(iVar3,(int)((ulonglong)uVar16 >> 0x20),uStack_50,iStack_4c,0)
              ;
              iStack_48 = iStack_40;
              iStack_34 = (int)uVar16 - uStack_50;
              iStack_44 = iVar5;
            }
            else {
              puVar2 = (undefined4 *)FUN_0c1245bc();
              uVar8 = FUN_0c1306fc(*puVar2);
              FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,199,0x2cb3f6ac);
            }
          }
        }
        else {
          FUN_0c12a810(0x2cb3f614,uStack_3c,0xa00000);
          puVar2 = (undefined4 *)FUN_0c1245bc();
          uVar8 = FUN_0c1306fc(*puVar2);
          FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0xc1,0x2cb3f80c);
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar2);
        FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0xbb,0x2cb3f5e0);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar8 = FUN_0c1306fc(*puVar2);
      FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0xb6,0x2cb3f5b4);
    }
LAB_0c228d98:
    FUN_0c0f9e48(iVar3);
  }
  iVar3 = iStack_48;
  if (iStack_40 == 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar2);
    uVar7 = 0x2cb3f720;
    uVar8 = 0x142;
    goto LAB_0c22900c;
  }
  iVar15 = *(int *)(iStack_40 + 0x14);
  iVar5 = *(int *)(iStack_40 + 0x20);
  iVar12 = iStack_40 + 0x18;
  iVar9 = iVar12 + iVar15;
  iVar14 = iStack_40 + *(int *)(iStack_40 + 0x24) + 0x28;
  iVar6 = *(int *)(iVar9 + 8);
  uVar4 = *(undefined4 *)(iVar14 + 4);
  uVar7 = *(undefined4 *)(iVar9 + 0xc);
  iVar10 = *(int *)(iVar12 + iVar15) + 4;
  uVar13 = *(undefined4 *)(iVar9 + iVar10);
  uVar8 = report_screen_on_count_power_event(uVar4);
  param_1[10] = uVar4;
  param_1[9] = uVar8;
  func_0x0c4c8db0(uVar8,iVar14 + 8);
  FUN_0c197048(&iStack_48);
  iVar10 = FUN_0c1992d0(&iStack_48,iVar10 + iVar9 + 4,uVar13);
  if (iVar10 == 0) {
    uVar8 = FUN_0c1947d0(6);
    FUN_0c194bfc();
    iVar10 = report_screen_on_count_power_event();
    if (iVar10 == 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar8 = FUN_0c1306fc(*puVar2);
      FUN_0c12a810(_FUN_0c2291cc,uVar8,0x2cb3f234,0x113,0x2cb3f794);
      FUN_0c19705c(&iStack_48);
LAB_0c228e70:
      if (iVar5 == iVar6) {
        FUN_0c1947d0(6);
        FUN_0c194bfc();
        iVar10 = report_screen_on_count_power_event();
        if (iVar10 != 0) {
          aod_alarm_cb();
          aod_alarm_cb(iVar3);
          iVar3 = FUN_0c2287e4(param_1[2],param_1[1]);
          goto joined_r0x0c228f88;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar2);
        FUN_0c12a810(_FUN_0c2291cc,uVar8,0x2cb3f234,0x12d,0x2cb3f978);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar2);
        uVar7 = 0x2cb3f9a4;
        uVar4 = 0x157;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar2);
        uVar4 = 0x154;
        uVar7 = 0x2cb3f91c;
      }
      FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,uVar4,uVar7);
      aod_alarm_cb(iVar3);
      iVar3 = FUN_0c2287e4(param_1[2],param_1[1]);
joined_r0x0c228f88:
      if (iVar3 != 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar8 = FUN_0c1306fc(*puVar2);
        FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0x1fd,0x2cb3fa1c);
        return iVar3;
      }
      return 0;
    }
    iVar12 = FUN_0c194b38(uVar8,iVar12,iVar15,iVar10);
    if (iVar12 == 0) {
      uVar4 = FUN_0c194c0c(uVar8);
      uVar8 = FUN_0c194bfc(uVar8);
      iVar9 = FUN_0c197150(&iStack_48,uVar4,iVar10,uVar8,iVar9 + 0x10,uVar7);
      if (iVar9 == 0) {
        aod_alarm_cb(iVar10);
        FUN_0c19705c(&iStack_48);
        goto LAB_0c228e70;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar8 = FUN_0c1306fc(*puVar2);
      uVar7 = 0x2cb3f810;
      uVar4 = 0x119;
    }
    else {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar8 = FUN_0c1306fc(*puVar2);
      uVar4 = 0x116;
      uVar7 = 0x2cb3f7c8;
    }
    FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,uVar4,uVar7);
    aod_alarm_cb(iVar10);
    FUN_0c19705c(&iStack_48);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar8 = FUN_0c1306fc(*puVar2);
    FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0x10f,0x2cb3f748);
    FUN_0c19705c(&iStack_48);
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar4 = FUN_0c1306fc(*puVar2);
  uVar8 = 0x14f;
  uVar7 = 0x2cb3f898;
LAB_0c22900c:
  FUN_0c12a810(0x2cb3f268,uVar4,0x2cb3f234,uVar8,uVar7);
  aod_alarm_cb(iVar3);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar8 = FUN_0c1306fc(*puVar2);
  FUN_0c12a810(0x2cb3f268,uVar8,0x2cb3f234,0x1fa,0x2cb3f9f4);
  return -1;
}


