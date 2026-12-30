// alarm_disable_light_sleep @ 0xc4320ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarm_disable_light_sleep(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_r6;
  undefined2 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r8;
  int unaff_r9;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  undefined4 auStack_40 [2];
  undefined4 auStack_38 [7];
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_r6 + 8) + 8) + 0x1c) + 0x2c);
  uVar4 = *(undefined4 *)(iVar10 + 0x1c);
  iVar2 = *(int *)(iVar10 + 0x30);
  puVar7 = *(undefined4 **)(iVar10 + 0x38);
  puVar11 = *(undefined4 **)(iVar10 + 0x3c);
  uVar5 = *puVar11;
  iVar10 = puVar11[1];
  puVar8 = (undefined2 *)puVar11[2];
  puVar11 = (undefined4 *)puVar11[3];
  puVar13 = (uint *)register0x00000054;
  if ((iVar10 == 0x76) || (iVar10 != 0x76)) {
    bVar14 = iVar10 == 0x76;
    if (!bVar14) {
      puVar8 = (undefined2 *)*puVar7;
      uStack_18 = puVar7[3];
      piVar9 = (int *)puVar7[4];
      uStack_10 = puVar7[5];
      unaff_r9 = *piVar9;
      iStack_1c = piVar9[1];
      iStack_14 = piVar9[2];
      puVar13 = auStack_40;
      puVar11 = auStack_38;
      if (iVar2 == 0) {
        return;
      }
      FUN_0c1c2f4a(iVar2,0);
      FUN_0c1c2faa(iVar2,0);
      FUN_0c1f0074(iVar2,0);
      FUN_0c1bbaba(iVar2,8);
      FUN_0c1bbaba(iVar2,0x10);
      FUN_0c1baf58(iVar2,0x39,0x59);
      uVar5 = 0;
      auStack_40[0] = 0x44;
      iVar10 = iVar2;
      goto LAB_0c43218e;
    }
  }
  else {
LAB_0c43218e:
    watch_sport_swim_outdoor(iVar2,uVar4,uVar5,(int)(short)unaff_r9);
    uVar4 = FUN_0c3beedc(iVar10);
    FUN_0c1c2f4a(uVar4,0);
    FUN_0c1c2faa(uVar4,0);
    FUN_0c1baf58(uVar4,0x36,0x1b);
    *puVar13 = 0;
    watch_sport_swim_outdoor(uVar4,iVar10,0,0);
    unaff_r8 = FUN_0c1debbc(iVar10);
    FUN_0c2eee14(unaff_r8,0x200ceb60,0xff,0);
    FUN_0c1c308a(unaff_r8,2,0);
    bVar14 = unaff_r9 == 4;
    *puVar11 = 0;
    puVar11[1] = 0;
  }
  if (bVar14) {
    puVar7 = (undefined4 *)FUN_0c0645e0(0x2c76cb07);
  }
  else {
    FUN_0c068350(puVar11,7,0x2c6c7b4a,*puVar8);
    puVar7 = puVar11;
  }
  vibrate_custom_timer_cb(unaff_r8,puVar7);
  uVar4 = FUN_0c3beedc(iVar10);
  FUN_0c1c2f4a(uVar4,0);
  FUN_0c1c2faa(uVar4,0);
  FUN_0c1baf58(uVar4,0x20);
  *puVar13 = 0;
  watch_sport_swim_outdoor(uVar4,unaff_r8,0xe);
  uVar5 = FUN_0c1deba0(uVar4);
  uVar12 = (uint)(ushort)puVar8[1];
  *puVar13 = uVar12;
  FUN_0c06b0e8(6,0x2c76d0bd,0x2c6cd029,_FUN_0c4323ac);
  if (99 < uVar12) {
    uVar3 = 0x2c76cd3a;
    if (uVar12 == 0x12d) {
      uVar3 = 0x2c76ce29;
    }
    goto LAB_0c4322d2;
  }
  switch(uVar12) {
  case 0:
  case 99:
    iVar2 = FUN_0c2929d4();
    uVar3 = 0x2c76cd69;
    if (iVar2 != 0) {
      uVar3 = 0x2c76cd3a;
    }
    break;
  case 1:
    iVar2 = FUN_0c2929d4();
    uVar3 = 0x2c76cdcb;
    uVar6 = _BreamHelper_SetPowerModePreset;
    goto code_r0x0c432360;
  case 2:
    uVar3 = 0x2c76d08d;
    break;
  case 3:
  case 8:
  case 0x15:
    uVar3 = 0x2c76ce86;
    break;
  case 4:
    uVar3 = 0x2c76cf16;
    break;
  case 5:
    uVar3 = 0x2c76ce58;
    break;
  case 6:
  case 0x13:
    uVar3 = 0x2c76cee4;
    break;
  case 7:
    uVar3 = 0x2c76ce29;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar3 = 0x2c76ceb5;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2c76cfa5;
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2c76cf76;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2c76cf47;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar2 = FUN_0c2929d4();
    uVar3 = _media_data_auto_change_song;
    uVar6 = 0x2c76d05f;
code_r0x0c432360:
    if (iVar2 == 0) {
      uVar3 = uVar6;
    }
    break;
  case 0x14:
  case 0x1f:
    uVar3 = 0x2c76d002;
    break;
  case 0x1d:
  case 0x1e:
    uVar3 = 0x2c76cfd4;
    break;
  default:
    uVar3 = 0x2c76cd3a;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2c76d031;
  }
LAB_0c4322d2:
  ingore_call_or_msg(uVar5,uVar3);
  uVar5 = FUN_0c1debbc(iVar10);
  FUN_0c2eee14(uVar5,0x200ceb60,0xff,0);
  sVar1 = puVar8[2];
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  uVar3 = FUN_0c29b6d0((int)sVar1);
  FUN_0c068350(puVar11 + 2,0xf,0x2c6c1e55,uVar3);
  vibrate_custom_timer_cb(uVar5,puVar11 + 2);
  FUN_0c1c308a(uVar5,2,0);
  *puVar13 = 0;
  watch_sport_swim_outdoor(uVar5,uVar4,0xe,0);
  return;
}


