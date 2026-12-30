// FUN_0c67a884 @ 0xc67a884  (thumb)

void FUN_0c67a884(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int aiStack_34 [4];
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      iRam20128d44 = param_2;
      FUN_0c130d20(6,0x2cc1cd24,0x2cd527ec);
      FUN_0c67a724(1);
      return;
    }
    uRam20128d60._0_1_ = 0;
    uRam20128d60._1_1_ = 0;
    FUN_0c130d20(6,0x2cc1cedc,0x2cd527c8);
LAB_0c67ab6c:
    iVar7 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_44 = 0;
  }
  else {
    iVar9 = 0;
    uRam20128d60._0_1_ = 0;
    uRam20128d60._1_1_ = 0;
    FUN_0c130d20(6,0x2cc1cedc,0x2cd527c8);
    if (param_2 < 1) goto LAB_0c67ab6c;
    if (param_3 == 0) {
      piVar8 = (int *)(param_1 + -4);
      iVar9 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      iVar6 = 0;
      iStack_3c = 0;
LAB_0c67a8f6:
      do {
        piVar8 = piVar8 + 1;
        iVar7 = iVar6;
        iVar4 = iStack_40;
        if (*piVar8 != 0) {
          FUN_0c130d20(6,0x2cc19d84,0x2cd527c8);
          iVar10 = *piVar8;
          iVar4 = func_0x0c4c9518(iVar10,0x2cbe9d18);
          if (iVar4 == 0) {
            iVar9 = iVar9 + 1;
            uRam20128d60._0_1_ = 1;
            iStack_3c = iVar10;
            if (param_2 == iVar9) break;
            goto LAB_0c67a8f6;
          }
          iVar3 = FUN_0c130c48(iVar10,0x2cbe9d50,0x18);
          iVar4 = iVar10;
          if ((iVar3 != 0) &&
             (iVar3 = FUN_0c130c48(iVar10,0x2cbe9d74,0x12), iVar7 = iVar10, iVar4 = iStack_40,
             iVar3 == 0)) {
            uRam20128d60._1_1_ = 1;
            iVar7 = iVar6;
            iStack_44 = iVar10;
          }
        }
        iStack_40 = iVar4;
        iVar9 = iVar9 + 1;
        iVar6 = iVar7;
      } while (param_2 != iVar9);
    }
    else {
      iVar7 = 0;
      iStack_40 = 0;
      iStack_3c = 0;
      piVar8 = (int *)(param_1 + -4);
      iStack_44 = 0;
      do {
        piVar8 = piVar8 + 1;
        if (*piVar8 != 0) {
          FUN_0c130d20(6,0x2cc19d84,0x2cd527c8);
          iVar4 = *piVar8;
          iVar6 = func_0x0c4c9518(iVar4,0x2cbe9d18);
          if (iVar6 == 0) {
            FUN_0c31ad64(0x2cbef934,iVar4);
            uRam20128d60._0_1_ = 1;
            iStack_3c = iVar4;
          }
          else {
            iVar6 = FUN_0c130c48(iVar4,0x2cbe9d50,0x18);
            if (iVar6 == 0) {
              FUN_0c31ad64(0x2cbef954,iVar4);
              iStack_40 = iVar4;
            }
            else {
              iVar6 = FUN_0c130c48(iVar4,0x2cbe9d74,0x12);
              if (iVar6 == 0) {
                FUN_0c31ad64(0x2cbef974,iVar4);
                uRam20128d60._1_1_ = 1;
                iStack_44 = iVar4;
              }
              else {
                FUN_0c31ad64(0x2cbef990,iVar4);
                iVar7 = iVar4;
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (param_2 != iVar9);
    }
  }
  aiStack_34[0] = 0;
  uRam20128d0d = 0;
  if (iRam20128d24 == 0) {
    iRam20128d24 = async_complete_screen_state_change(0x40,1);
    if (iRam20128d24 == 0) goto LAB_0c67aa2c;
    iVar9 = FUN_0c5b18c8(aiStack_34);
  }
  else {
    func_0x0c4c8980(iRam20128d24,0,0x40);
    iVar9 = FUN_0c5b18c8(aiStack_34);
  }
  if (iVar9 == -1) {
    FUN_0c130d20(3,0x2cc1cd5c,0x2cd527c8,0xffffffff);
    if (iRam20128d24 != 0) {
      aod_alarm_cb();
    }
    iRam20128d24 = 0;
    goto LAB_0c67aa2c;
  }
  FUN_0c130d20(6,0x2cc1cd80,0x2cd527c8,iVar9);
  iVar6 = aiStack_34[0];
  iVar9 = iRam20128d24;
  if (aiStack_34[0] == 0) {
    if (iRam20128d24 != 0) {
      func_0x0c4c8980(iRam20128d24,0,0x40);
    }
  }
  else {
    uVar5 = func_0x0c4c85b0(aiStack_34[0]);
    iVar9 = iRam20128d24;
    func_0x0c4c8db0(iRam20128d24,iVar6,uVar5);
    if (aiStack_34[0] != 0) {
      aod_alarm_cb();
    }
    aiStack_34[0] = 0;
  }
  iVar6 = iRam20128d20;
  uRam20128d28 = 0;
  if (iStack_44 == 0) {
    if (iRam20128d20 != 0) {
      aod_alarm_cb(iRam20128d20);
    }
    iRam20128d20 = 0;
    uVar11 = 2;
    uVar1 = 0;
    uRam20128d0d = 0;
    uVar2 = 2;
    if (iVar7 != 0) goto LAB_0c67a9c6;
LAB_0c67ac70:
    if (iRam20128d1c != 0) {
      aod_alarm_cb(iRam20128d1c);
    }
    iRam20128d1c = 0;
    iVar7 = 1;
    iVar6 = 2;
    if (iStack_3c == 0) goto LAB_0c67ac96;
LAB_0c67a9f2:
    iVar7 = iVar6;
    iVar6 = iRam20128d14;
    if (iRam20128d14 == 0) {
LAB_0c67aa12:
      iRam20128d14 = FUN_0c1306b4(iStack_3c);
      if (iRam20128d14 == 0) goto LAB_0c67aa22;
    }
    else {
      iVar4 = func_0x0c4c9518(iRam20128d14,iStack_3c);
      if (iVar4 != 0) {
        aod_alarm_cb(iVar6);
        iRam20128d14 = 0;
        goto LAB_0c67aa12;
      }
    }
    if (iStack_40 == 0) {
      uVar2 = uVar11;
      if (iRam20128d18 != 0) {
        aod_alarm_cb();
        iRam20128d18 = iStack_40;
      }
    }
    else {
LAB_0c67ad26:
      iVar6 = iRam20128d18;
      if (iRam20128d18 == 0) {
LAB_0c67ad48:
        iRam20128d18 = FUN_0c1306b4(iStack_40);
        if (iRam20128d18 == 0) goto LAB_0c67aa22;
      }
      else {
        iVar4 = func_0x0c4c9518(iRam20128d18,iStack_40);
        if (iVar4 != 0) {
          aod_alarm_cb(iVar6);
          iRam20128d18 = 0;
          goto LAB_0c67ad48;
        }
      }
      iVar7 = iVar7 + 1;
      uVar2 = uVar11;
    }
LAB_0c67ad62:
    uRam20128d0d = uVar2;
    FUN_0c130d20(6,0x2cc1cdd0,0x2cd527c8,iVar9,uVar11,iVar7);
    iVar7 = iRam20128d24;
    iVar9 = iRam20128d1c;
    if (((iRam20128d24 != 0) && (iRam20128d1c != 0)) &&
       (iVar6 = func_0x0c4c9518(iRam20128d24,iRam20128d1c), iVar6 != 0)) {
      FUN_0c677010(iVar9,iVar7);
    }
  }
  else {
    if (iRam20128d20 != 0) {
      iVar4 = func_0x0c4c9518(iRam20128d20);
      if (iVar4 != 0) {
        aod_alarm_cb(iVar6);
        iRam20128d20 = 0;
        goto LAB_0c67ab2c;
      }
LAB_0c67a9ac:
      uVar11 = 3;
      uVar1 = 1;
      uRam20128d0d = 1;
      uVar2 = uVar11;
      if (iVar7 == 0) goto LAB_0c67ac70;
LAB_0c67a9c6:
      uVar11 = uVar2;
      iVar6 = iRam20128d1c;
      if (iRam20128d1c == 0) {
LAB_0c67ab48:
        iRam20128d1c = FUN_0c1306b4(iVar7);
        if (iRam20128d1c == 0) goto LAB_0c67aa22;
      }
      else {
        iVar4 = func_0x0c4c9518(iRam20128d1c,iVar7);
        if (iVar4 != 0) {
          aod_alarm_cb(iVar6);
          iRam20128d1c = 0;
          goto LAB_0c67ab48;
        }
      }
      iVar7 = 2;
      iVar6 = 3;
      if (iStack_3c != 0) goto LAB_0c67a9f2;
LAB_0c67ac96:
      if (iRam20128d14 != 0) {
        aod_alarm_cb(iRam20128d14);
      }
      iRam20128d14 = 0;
      if (iStack_40 != 0) goto LAB_0c67ad26;
      if (iRam20128d18 != 0) {
        aod_alarm_cb();
      }
      iRam20128d18 = 0;
      if (iVar7 == 1) {
        iVar7 = 1;
        uVar2 = uRam20128d0d;
        uVar11 = uVar1;
      }
      else {
        iVar7 = 2;
        uVar2 = uVar11;
      }
      goto LAB_0c67ad62;
    }
LAB_0c67ab2c:
    iRam20128d20 = FUN_0c1306b4(iStack_44);
    if (iRam20128d20 != 0) goto LAB_0c67a9ac;
LAB_0c67aa22:
    FUN_0c130d20(3,0x2cc1cda8,0x2cd527c8);
  }
LAB_0c67aa2c:
  uRam20128d0c = 0;
  if (cRam20128d62 != '\0') {
    FUN_0c130d20(6,0x2cc1ce18,0x2cd527ec);
    return;
  }
  if (puRam20128d48 != (undefined4 *)0x0) {
    *puRam20128d48 = &UNK_0c736941;
    FUN_0c65de44();
  }
  puRam20128d08 = &UNK_0c7363c5;
  FUN_0c65db3c(0x20128d08,1);
  uRam20128d0c = 0;
  uRam20128d64 = 1;
  iVar9 = FUN_0c12a288(0x20128d38,0,0);
  if (iVar9 == -1) {
    FUN_0c130d20(3,0x2cc1ce58,0x2cd527ec);
  }
  else {
    iVar9 = FUN_0c12a288(0x20128d2c,0,0);
    if (iVar9 != -1) {
      aiStack_34[0] = 0;
      aiStack_34[1] = 0;
      aiStack_34[2] = 0;
      FUN_0c129854(aiStack_34);
      FUN_0c1298a4(aiStack_34,0x1000);
      iVar9 = FUN_0c129a10(0x20128d10,aiStack_34,&UNK_0c73659d,0);
      if (iVar9 < 1) {
        FUN_0c129a54(uRam20128d10,0x2cc1cec8);
        FUN_0c144cf0(uRam20128d10);
      }
      else {
        FUN_0c130d20(3,0x2cc1cea0,0x2cd527ec);
        if (iRam20128d20 != 0) {
          aod_alarm_cb();
        }
        iRam20128d20 = 0;
        if (iRam20128d1c != 0) {
          aod_alarm_cb();
        }
        iRam20128d1c = 0;
        if (iRam20128d14 != 0) {
          aod_alarm_cb();
        }
        iRam20128d14 = 0;
        if (iRam20128d18 != 0) {
          aod_alarm_cb();
        }
        iRam20128d18 = 0;
        Bd_BB(0x20128d38);
        Bd_BB(0x20128d2c);
        uRam20128d64 = 0;
      }
      FUN_0c129880(aiStack_34);
      return;
    }
    FUN_0c130d20(3,0x2cc1ce7c,0x2cd527ec);
    Bd_BB(0x20128d38);
  }
  if (iRam20128d20 != 0) {
    aod_alarm_cb();
  }
  iRam20128d20 = 0;
  if (iRam20128d1c != 0) {
    aod_alarm_cb();
  }
  iRam20128d1c = 0;
  if (iRam20128d14 != 0) {
    aod_alarm_cb();
  }
  iRam20128d14 = 0;
  if (iRam20128d18 != 0) {
    aod_alarm_cb();
  }
  iRam20128d18 = 0;
  uRam20128d64 = 0;
  return;
}


