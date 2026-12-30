// FUN_0c5bc058 @ 0xc5bc058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bc058(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  ushort uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  ushort *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_30;
  int aiStack_2c [2];
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd40190);
  iVar21 = *(int *)(param_1 + 8);
  uVar20 = *(undefined4 *)(param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 0x14);
  iVar22 = *(int *)(param_1 + 0x1c);
  uVar1 = *(undefined1 *)(param_1 + 4);
  uVar11 = *(undefined4 *)(param_1 + 0x24);
  uVar12 = *(undefined4 *)(param_1 + 0x2c);
  uVar13 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(ushort *)(param_1 + 0x38);
  uVar14 = (uint)uVar2;
  puVar15 = *(undefined4 **)(param_1 + 0x3c);
  uVar6 = *(ushort *)(param_1 + 0x40);
  uVar16 = (uint)uVar6;
  iVar17 = *(int *)(param_1 + 0x44);
  uVar4 = *(undefined1 *)(param_1 + 0x21);
  cVar5 = *(char *)(param_1 + 0x18);
  puVar25 = *(ushort **)(param_1 + 0x48);
  iVar7 = FUN_0c5b6b20(uVar1,iVar21,uVar20,*(undefined4 *)(param_1 + 0x10),iVar10,cVar5,iVar22,
                       *(undefined1 *)(param_1 + 0x20),uVar4,*(undefined1 *)(param_1 + 0x22),uVar11,
                       *(undefined1 *)(param_1 + 0x28),uVar12,*(undefined1 *)(param_1 + 0x30),uVar13
                       ,uVar14,puVar15,uVar16,iVar17);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,_FUN_0c5bc584,0x2cd40190,0x2cbef710);
    return;
  }
  if (iVar21 == 0) {
LAB_0c5bc12e:
    cRam20120136 = '\0';
  }
  else {
    iVar7 = func_0x0c4c9518(iVar21,0x2cbe9d88);
    if ((iVar7 == 0) || (iVar7 = func_0x0c4c9518(iVar21,0x2cbec3e4), iVar7 == 0)) {
      uVar18 = (uint)(byte)puVar25[1];
      uVar19 = (uint)*puVar25;
      FUN_0c130d20(4,0x2cbef730,0x2cbe9948,0x2cd40190,uVar19,uVar18);
      uVar9 = *puVar25;
      if (uVar9 != 0x14) {
        FUN_0c130d20(3,0x2cbef758,0x2cbe9948,0x2cd40190,uVar19,uVar18);
        uVar9 = *puVar25;
      }
      FUN_0c5b6f1c(2,puVar25 + 1,uVar9);
    }
    else {
      iVar7 = func_0x0c4c9518(iVar21,0x2cbedb4c);
      if ((((iVar7 != 0) && (iVar7 = func_0x0c4c9518(iVar21,0x2cbedb70), iVar7 != 0)) &&
          (iVar7 = func_0x0c4c9518(iVar21,0x2cbedb94), iVar7 != 0)) &&
         (iVar7 = func_0x0c4c9518(iVar21,0x2cbedbb8), iVar7 != 0)) goto LAB_0c5bc12e;
    }
    cRam20120136 = '\x01';
  }
  piVar8 = (int *)async_complete_screen_state_change(1,0x28);
  if (piVar8 == (int *)0x0) {
    return;
  }
  iVar7 = FUN_0c1306b4(iVar21);
  *piVar8 = iVar7;
  piVar8[1] = 0;
  uVar26 = FUN_0c1306b4(uVar20);
  *(undefined1 *)(piVar8 + 8) = 0;
  piVar8[2] = (int)uVar26;
  if (cVar5 == '\0') {
    uVar26 = 0;
  }
  else {
    uVar26 = FUN_0c67ddd8(iVar22 % 100,(int)((ulonglong)uVar26 >> 0x20),iVar22 * 0x51eb851f);
    uVar26 = _fusion_async_cb((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x47ae147b,0x3f847ae1);
    uVar27 = FUN_0c67ddd8(iVar22 / 100);
    uVar26 = fusion_center_subscribe_all
                       ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                        (int)((ulonglong)uVar27 >> 0x20));
  }
  *(undefined8 *)(piVar8 + 4) = uVar26;
  switch(uVar1) {
  case 1:
    bt_log_module_disable(piVar8);
    FUN_0c130d20(4,_FUN_0c5bc588,_FUN_0c5bc584,0x2cd40190,piVar8[9]);
    iVar7 = FUN_0c5b2210(piVar8);
    if (iVar7 < 0) goto LAB_0c5bc4f4;
    iVar7 = async_complete_screen_state_change(1,1000);
    FUN_0c130ab8(iVar7,iVar21,0x32);
    *(undefined1 *)(iVar7 + 0x32) = uVar4;
    *(undefined4 *)(iVar7 + 0x34) = uVar11;
    *(undefined4 *)(iVar7 + 0x3c) = uVar13;
    *(undefined4 *)(iVar7 + 0x38) = uVar12;
    *(ushort *)(iVar7 + 0x2ec) = uVar6;
    if (uVar16 != 0) {
      puVar23 = (undefined4 *)(iVar17 + -4);
      iVar10 = iVar7 + 0x2ee;
      do {
        puVar23 = puVar23 + 1;
        iVar17 = iVar10 + 0x32;
        FUN_0c130ab8(iVar10,*puVar23,0x32);
        iVar10 = iVar17;
      } while (iVar17 != uVar16 * 0x32 + iVar7 + 0x2ee);
    }
    *(ushort *)(iVar7 + 0x40) = uVar2;
    if (uVar14 != 0) {
      iVar17 = 0;
      iVar10 = iVar7 + 0x44;
      *(undefined1 *)(iVar7 + 0x32) = 0;
      do {
        FUN_0c130ab8(iVar10,*puVar15,0x32);
        *(undefined4 *)(iVar10 + 0x34) = puVar15[1];
        sVar3 = *(short *)(puVar15 + 3);
        *(short *)(iVar10 + 0x42) = sVar3;
        if (sVar3 != 0) {
          iVar22 = 0;
          iVar24 = iVar10 + 0x44;
          do {
            FUN_0c130ab8(iVar24,*(undefined4 *)(puVar15[4] + iVar22 * 4),5);
            iVar22 = iVar22 + 1;
            iVar24 = iVar24 + 5;
          } while (iVar22 < (int)(uint)*(ushort *)(puVar15 + 3));
        }
        uVar16 = (uint)*(byte *)(puVar15 + 5);
        *(byte *)(iVar10 + 0x5d) = *(byte *)(puVar15 + 5);
        if ((uVar16 != 0) && (uVar16 = puVar15[6], uVar16 == 0xffffffff)) {
          uVar16 = 0;
        }
        *(uint *)(iVar10 + 0x60) = uVar16;
        sVar3 = *(short *)(puVar15 + 7);
        *(short *)(iVar10 + 100) = sVar3;
        if (sVar3 != 0) {
          iVar22 = 0;
          iVar24 = iVar10 + 0x66;
          do {
            FUN_0c130ab8(iVar24,*(undefined4 *)(puVar15[8] + iVar22 * 4),5);
            iVar22 = iVar22 + 1;
            iVar24 = iVar24 + 5;
          } while (iVar22 < (int)(uint)*(ushort *)(puVar15 + 7));
        }
        uVar16 = (uint)*(byte *)(puVar15 + 9);
        *(byte *)(iVar10 + 0x84) = *(byte *)(puVar15 + 9);
        if ((uVar16 != 0) && (uVar16 = puVar15[10], uVar16 == 0xffffffff)) {
          uVar16 = 0;
        }
        iVar17 = iVar17 + 0x22;
        *(uint *)(iVar10 + 0x80) = uVar16;
        puVar15 = puVar15 + 0xb;
        iVar10 = iVar10 + 0x88;
      } while (uVar14 * 0x22 != iVar17);
    }
    iVar10 = FUN_0c5b15bc(iVar21,iVar7);
    uVar11 = _FUN_0c5bc58c;
    if (-1 < iVar10) goto code_r0x0c5bc224;
    goto code_r0x0c5bc50a;
  default:
    FUN_0c5b76cc(piVar8,iVar10);
    iVar7 = piVar8[9];
    break;
  case 4:
    FUN_0c130d20(3,0x2cbeca24,_FUN_0c5bc584,0x2cd40190);
    iVar7 = piVar8[9];
    break;
  case 5:
    FUN_0c5bbfa4(5,piVar8,iVar10);
    iVar7 = piVar8[9];
    break;
  case 6:
    if ((iVar10 == 0) || (iVar7 = func_0x0c4c9518(iVar10,0x2cbed834), iVar7 != 0)) {
      iVar7 = 0x65;
      piVar8[9] = 0x65;
    }
    else {
      iVar7 = 0x66;
      piVar8[9] = 0x66;
    }
    break;
  case 7:
    iVar7 = 0x62;
    piVar8[9] = 0x62;
    break;
  case 8:
    if (iVar10 == 0) {
      FUN_0c5bbf2c(iVar7,piVar8 + 9);
      iVar7 = piVar8[9];
    }
    else {
      iVar7 = 0x5e;
      piVar8[9] = 0x5e;
    }
  }
  FUN_0c130d20(4,0x2cbef778,0x2cbe9948,0x2cd40190,iVar7);
  iVar7 = FUN_0c5b2210(piVar8);
  if (iVar7 < 0) {
LAB_0c5bc4f4:
    FUN_0c130d20(3,0x2cbe9a80,_FUN_0c5bc584,0x2cd40190,0x2cbef794);
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
code_r0x0c5bc224:
    iStack_30 = 0;
    aiStack_2c[0] = 0;
    iVar10 = FUN_0c5b1b38(&iStack_30);
    if (iVar10 < 0) {
      uVar11 = 0x2cbe9a9c;
code_r0x0c5bc50a:
      FUN_0c130d20(3,0x2cbe9a80,_FUN_0c5bc584,0x2cd40190,uVar11);
    }
    else {
      iVar10 = *piVar8;
      if ((iVar10 == 0) ||
         ((((iVar17 = func_0x0c4c9518(iVar10,0x2cbe9d88), iVar17 != 0 &&
            (iVar17 = func_0x0c4c9518(iVar10,0x2cbedb4c), iVar17 != 0)) &&
           (iVar17 = func_0x0c4c9518(iVar10,0x2cbedb70), iVar17 != 0)) &&
          (((iVar17 = func_0x0c4c9518(iVar10,0x2cbedb94), iVar17 != 0 &&
            (iVar17 = func_0x0c4c9518(iVar10,0x2cbedbb8), iVar17 != 0)) &&
           (iVar10 = func_0x0c4c9518(iVar10,0x2cbec3e4), iVar10 != 0)))))) {
        if ((iStack_30 != 0) && (iVar10 = FUN_0c5b18c8(aiStack_2c), iVar10 == -2)) {
          FUN_0c130d20(4,0x2cbede34,_FUN_0c5bc584,0x2cd40190);
          uVar11 = FUN_0c5b2130(0);
          FUN_0c67cd2c(uVar11,0);
        }
        if (aiStack_2c[0] != 0) {
          aod_alarm_cb();
          aiStack_2c[0] = 0;
        }
      }
      if (cRam20120158 == '\0') {
        FUN_0c5b094c(piVar8);
        cVar5 = *_FUN_0c5bc590;
      }
      else {
        FUN_0c5b5c9c();
        cVar5 = cRam20120136;
      }
      if (cVar5 == '\0') {
        FUN_0c981584(0x2bffef,0);
      }
    }
  }
  if (*piVar8 != 0) {
    aod_alarm_cb();
  }
  if (piVar8[1] != 0) {
    aod_alarm_cb();
  }
  if (piVar8[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar8);
  if (iVar7 != 0) {
    aod_alarm_cb(iVar7);
  }
  FUN_0c67cc08(0);
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd40190);
  return;
}


