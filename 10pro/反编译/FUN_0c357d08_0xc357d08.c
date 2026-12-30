// FUN_0c357d08 @ 0xc357d08  (thumb)

void FUN_0c357d08(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  int iStack_60;
  int iStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb6f7f4);
    return;
  }
  FUN_0c142194(&uStack_50);
  iVar6 = iStack_4c +
          ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
           (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
  uVar2 = (int)uStack_48 / 1000;
  iStack_60 = uStack_50 * 1000000 + uVar2;
  iStack_5c = iStack_4c +
              (((iVar6 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar6) -
              (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
              (uint)CARRY4(uStack_50 * 999999,uStack_50) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar2);
  iVar6 = FUN_0c31d248(0);
  iVar3 = FUN_0c110a98(0x2cb3771c,0x401);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb6f80c);
  }
  else {
    uStack_50 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    iVar4 = FUN_0c1101a4(iVar3,0x2802,&uStack_50);
    if (iVar4 < 0) {
      FUN_0c0f9e48(iVar3);
    }
    else {
      FUN_0c0f9e48(iVar3);
      uVar2 = uStack_48;
      iVar3 = FUN_0c3f88ac();
      uVar2 = uVar2 >> 0x1b;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb6f824);
        cRam200cc4ac = '\0';
        uRam200cc494 = 0;
        uRam200cc498 = 0;
        uRam200cc49c = 0;
        uRam200cc4a0 = 0;
        uRam200cc4a4 = 0;
        uRam200cc4a8 = 0;
        uRam200cc4ae = 0;
      }
      else {
        fVar17 = 0.0;
        iVar4 = 0xb4;
        pbVar7 = (byte *)(uVar2 * 0x22d4 + iVar3);
        pfVar10 = (float *)0x3c081e00;
        fVar18 = fVar17;
        fVar19 = fVar17;
        do {
          pfVar12 = pfVar10 + -0x640;
          pfVar13 = pfVar10 + 0x640;
          pbVar5 = pbVar7;
          pfVar11 = pfVar10;
          do {
            bVar9 = pbVar5[2];
            bVar1 = *pbVar5;
            fVar14 = (float)bVar9;
            bVar8 = pbVar5[1];
            fVar16 = (float)bVar1;
            fVar15 = (float)bVar8;
            *pfVar12 = fVar14;
            *pfVar11 = fVar15;
            pfVar12 = pfVar12 + 0x28;
            *pfVar13 = fVar16;
            fVar17 = fVar17 + fVar14 * (float)bVar9;
            fVar19 = fVar19 + fVar15 * (float)bVar8;
            fVar18 = fVar18 + fVar16 * (float)bVar1;
            pbVar5 = pbVar5 + uVar2 * 0x150;
            pfVar11 = pfVar11 + 0x28;
            pfVar13 = pfVar13 + 0x28;
          } while (pfVar10 != pfVar12);
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar7 + uVar2;
          pfVar10 = pfVar10 + 1;
        } while (iVar4 != 0xdc);
        uRam200cc494 = FUN_0c35a3a8(fVar17 / 1600.0);
        uRam200cc498 = FUN_0c35a3a8(fVar19 / 1600.0);
        uRam200cc49c = FUN_0c35a3a8(fVar18 / 1600.0);
        cRam200cc4ac = FUN_0c9afcd4();
        uRam200cc4ae = (**(code **)(iVar6 + 8))(iVar6);
        uRam2010904c = FUN_0c31d090();
        if (cRam200cc4ac == '\0') {
          cRam200cc4ac = '\x01';
        }
      }
    }
  }
  FUN_0c35b1c0();
  FUN_0c35c8e4();
  sleep_stage_update(uRam2010905c,uRam20109066,uRam20109068,1);
  fStack_58 = (float)(longlong)iRam2010906c;
  if (cRam201090ad != '\0') {
    FUN_0c130d20(3,0x2cb6f83c,cRam201090a0);
  }
  if (cRam201090a0 == '\0') {
    FUN_0c130d20(6,0x2cb6f87c);
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    FUN_0c14a59c(0,param_1 + 0x30,&UNK_0c417d09,param_1,1000);
    return;
  }
  cRam201090a0 = 0;
  uStack_54 = 0;
  if (cRam20106ccb == '\0') {
    iRam201090b0 = 0x5a;
    fRam201090b4 = fStack_58;
joined_r0x0c357f86:
    if (bRam201090bc < 4) {
      bVar8 = bRam201090be + 1;
      bVar9 = bRam201090be + 1;
      bVar1 = bRam201090bc + 1;
      bRam201090be = bVar8;
      if (3 < bVar9) goto LAB_0c357f30;
LAB_0c357fee:
      bRam201090bc = bRam201090bc + 1;
      bVar1 = bRam201090bc;
      if (cRam201090bd != '\0') goto LAB_0c357f30;
    }
    else {
      cRam201090bd = '\0';
      bVar1 = bRam201090bc;
      bVar9 = bRam201090be;
      if (3 < bRam201090be) goto LAB_0c357f30;
    }
  }
  else {
    if (iRam201090b0 != 0x5a) {
      if ((cRam20106ccb == '\x02') && (cRam201090bd == '\0')) goto LAB_0c358008;
      goto joined_r0x0c357f86;
    }
    if ((cRam201090bd != '\0') || (fStack_58 = fRam201090b4, cRam20106ccb != '\x02'))
    goto joined_r0x0c357f86;
LAB_0c358008:
    bVar9 = 0;
    cRam20106ccb = '\0';
    if (bRam201090bc < 4) {
      bVar9 = 1;
      bRam201090be = 1;
      goto LAB_0c357fee;
    }
    cRam201090bd = '\0';
  }
  fStack_58 = (float)uRam201090b8;
  bVar1 = bRam201090bc;
  bRam201090be = bVar9 + 1;
LAB_0c357f30:
  bRam201090bc = bVar1;
  uRam201090b8 = (uint)(0.0 < fStack_58) * (int)fStack_58;
  if (cRam201090ac != '\0') {
    fStack_58 = (float)(longlong)iRam200cc4b4;
  }
  if (cRam201090ad != '\0') {
    uVar20 = FUN_0c67ddfc(fStack_58);
    FUN_0c130d20(3,0x2cb6f85c,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
  }
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&iStack_60,0x10);
  if (*(char *)(param_1 + 0x24) == '\0') {
    return;
  }
  FUN_0c14a59c(0,param_1 + 0x30,&UNK_0c417d09,param_1,*(uint *)(param_1 + 0x28) / 100,0);
  return;
}


