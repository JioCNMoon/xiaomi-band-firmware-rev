// FUN_0c5f8b60 @ 0xc5f8b60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5f8b60(undefined1 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int extraout_r1;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uStack_490;
  undefined1 uStack_48c;
  uint uStack_470;
  int iStack_46c;
  undefined1 auStack_429 [33];
  uint uStack_408;
  
  uVar12 = uRam201253e8;
  uVar3 = uRam201253a4;
  if (param_1 == (undefined1 *)0x0) {
    FUN_0c130d20(6,_FUN_0c5f9178);
    return;
  }
  uVar13 = param_2 - 1;
  switch(*param_1) {
  case 0x31:
    if (-1 < iRam201253d0) {
      if (2 < iRam201253d0) {
        FUN_0c0f9e48();
      }
      iRam201253d0 = -1;
    }
    if ((puRam20125460 != (undefined1 *)0x0) ||
       (puRam20125460 = (undefined1 *)report_screen_on_count_power_event(41000),
       puRam20125460 != (undefined1 *)0x0)) {
      puVar7 = auStack_429 + 1;
      func_0x0c4c8980(puVar7,0,0x400);
      func_0x0c4c8db0(puVar7,param_1 + 1,uVar13);
      puVar7[uVar13] = 0;
      iVar16 = FUN_0c110a98(puVar7,1,0x1b6);
      iRam201253d0 = iVar16;
      if (iVar16 < 0) {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc00b20,puVar7,*puVar6);
      }
      else {
        iVar5 = FUN_0c10ff2c(iVar16,&uStack_490);
        if (iVar5 < 0) {
          puVar6 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc0087c,iVar16,*puVar6);
          uStack_470 = 0;
          iStack_46c = 0;
        }
        uRam201253d8 = 0;
        iRam201253dc = 0;
        uRam201253e0 = uStack_470;
        iRam201253e4 = iStack_46c;
        FUN_0c130d20(6,0x2cc00af0,puVar7);
        puVar7 = puRam20125460;
        uVar3 = uRam201253e0;
        cVar1 = cRam201253cc;
        *puRam20125460 = 0x40;
        puVar7[4] = (char)uVar3;
        puVar7[1] = (char)(uVar3 >> 0x18);
        puVar7[2] = (char)(uVar3 >> 0x10);
        puVar7[3] = (char)(uVar3 >> 8);
        if ((cVar1 != '\0') &&
           (iVar16 = FUN_0c6531b4(puVar7,5,cVar1,uVar3 >> 8,uStack_470,iStack_46c), iVar16 != 0)) {
          FUN_0c130d20(3,0x2cc00674,5);
        }
      }
      goto code_r0x0c5f8bec;
    }
    goto code_r0x0c5f8f02;
  case 0x32:
code_r0x0c5f8be6:
code_r0x0c5f8bec:
    if (-1 < iRam201253d0) goto code_r0x0c5f8bf2;
code_r0x0c5f8f02:
    if ((*(char *)(_FUN_0c5f917c + 0x14) != '\0') &&
       (iVar16 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar16 != 0)) {
      FUN_0c130d20(3,0x2cc00674,0x14);
    }
    if (puRam20125460 != (undefined1 *)0x0) {
      aod_alarm_cb();
      puRam20125460 = (undefined1 *)0x0;
    }
    FUN_0c130d20(6,0x2cc00cc0);
    break;
  case 0x33:
    FUN_0c130d20(6,0x2cc00b4c,uRam201253d8,iRam201253dc);
    if (iRam201253d0 < 0) {
      uRam201253d8 = 0;
      iRam201253dc = 0;
      goto code_r0x0c5f8f02;
    }
    if ((int)(uint)(uRam201253d8 < uVar12) <= iRam201253dc) {
      bVar17 = uRam201253d8 < uVar12;
      uRam201253d8 = uRam201253d8 - uVar12;
      iRam201253dc = iRam201253dc - (uint)bVar17;
      uVar18 = 0;
      FUN_0c110524();
      if (extraout_r1 < 0) {
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc00b78,*puVar6,puVar6,uVar18);
        goto code_r0x0c5f8bec;
      }
      goto code_r0x0c5f8be6;
    }
    uRam201253d8 = 0;
    iRam201253dc = 0;
code_r0x0c5f8bf2:
    puVar7 = puRam20125460;
    iVar4 = iRam201253e4;
    uVar13 = uRam201253e0;
    iVar5 = iRam201253dc;
    uVar3 = uRam201253d8;
    iVar16 = iRam201253d0;
    iVar11 = iRam201253dc + (uint)CARRY4(uVar12,uRam201253d8);
    bVar17 = uRam201253e0 < uVar12 + uRam201253d8;
    if ((int)((iRam201253e4 - iVar11) - (uint)bVar17) < 0 !=
        (SBORROW4(iRam201253e4,iVar11) != SBORROW4(iRam201253e4 - iVar11,(uint)bVar17))) {
      uVar12 = uRam201253e0 - uRam201253d8;
    }
    if (puRam20125460 == (undefined1 *)0x0) {
      FUN_0c130d20(6,0x2cc00cdc);
    }
    else {
      *puRam20125460 = 0x40;
      puVar7[1] = (char)(uVar12 >> 0x18);
      puVar7[2] = (char)(uVar12 >> 0x10);
      puVar7[4] = (char)uVar12;
      puVar7[3] = (char)(uVar12 >> 8);
      if (uVar12 != 0) {
        uVar13 = 0;
        iVar5 = 5;
        uVar3 = 0;
FUN_0c5f8c48:
        uVar9 = uVar12 - uVar13;
        if ((uint)(iRam201253ec - iVar5) <= uVar12 - uVar13) {
          uVar9 = iRam201253ec - iVar5;
        }
        iVar16 = FUN_0c11129c(iVar16,puVar7 + iVar5,uVar9);
        puVar7 = puRam20125460;
        cVar1 = cRam201253cc;
        if (iVar16 < 1) {
          FUN_0c130d20(6,0x2cc00cfc);
          uRam201253d8 = uVar13 + uRam201253e0;
          iRam201253dc = iRam201253e4 + (uint)CARRY4(uVar13,uRam201253e0);
          uVar13 = uRam201253e0;
          iVar4 = iRam201253e4;
          goto code_r0x0c5f8ba6;
        }
        pbVar14 = (byte *)(iVar5 + iVar16);
        pbVar8 = puRam20125460 + iVar5 + -1;
        do {
          pbVar10 = pbVar8 + (2 - (int)puRam20125460);
          uVar3 = uVar3 + pbVar8[1];
          pbVar8 = pbVar8 + 1;
        } while (pbVar10 < pbVar14);
        uVar13 = uVar13 + iVar16;
        if (uVar13 < uVar12) {
          if (cRam201253cc != '\0') goto code_r0x0c5f8c94;
          FUN_0c135d0c(20000);
code_r0x0c5f8caa:
          iVar5 = 0;
          iVar16 = iRam201253d0;
          puVar7 = puRam20125460;
          goto FUN_0c5f8c48;
        }
        *(uint *)(puRam20125460 + (int)pbVar14) =
             uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        pbVar14 = pbVar14 + 4;
        if (cVar1 != '\0') {
code_r0x0c5f8c94:
          iVar16 = FUN_0c6531b4(puVar7,(uint)pbVar14 & 0xffff);
          if (iVar16 != 0) {
            FUN_0c130d20(3,0x2cc00674,pbVar14);
          }
          FUN_0c135d0c(20000);
          if (uVar12 <= uVar13) goto code_r0x0c5f8cd8;
          goto code_r0x0c5f8caa;
        }
        FUN_0c135d0c(20000);
code_r0x0c5f8cd8:
        uVar3 = uVar13 + uRam201253d8;
        iVar5 = iRam201253dc + (uint)CARRY4(uVar13,uRam201253d8);
        uVar13 = uRam201253e0;
        iVar4 = iRam201253e4;
      }
      uRam201253d8 = uVar3;
      iRam201253dc = iVar5;
      if ((int)((iVar5 - iVar4) - (uint)(uVar3 < uVar13)) < 0 !=
          (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar3 < uVar13)))) {
        return;
      }
code_r0x0c5f8ba6:
      if (2 < iRam201253d0) {
        FUN_0c0f9e48();
        uVar13 = uRam201253e0;
        iVar4 = iRam201253e4;
      }
      uRam201253d8 = 0;
      iRam201253dc = 0;
      iRam201253d0 = -1;
      if (uVar13 == 0 && iVar4 == 0) {
        if ((cRam201253cc != '\0') && (iVar16 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar16 != 0)) {
          FUN_0c130d20(3,0x2cc00674,0x14);
        }
        FUN_0c130d20(6,0x2cc00d18);
      }
      if (puRam20125460 != (undefined1 *)0x0) {
        aod_alarm_cb();
        puRam20125460 = (undefined1 *)0x0;
      }
      FUN_0c130d20(6,0x2cc00d2c);
    }
    break;
  case 0x34:
    if (uVar13 == 6) {
      if ((iRam201253a8 < 0) || (uRam201253a4 == 0)) {
        FUN_0c130d20(3,0x2cc00b98,iRam201253a8,uRam201253a4);
      }
      else {
        iVar16 = report_screen_on_count_power_event(0x3c0);
        if (iVar16 != 0) {
          FUN_0c130d20(6,0x2cc00bd0,0x20125324,uVar3);
          iVar5 = _FUN_0c5f917c;
          if (uRam20125320 < uRam201253a4) {
            do {
              uVar3 = FUN_0c11129c(iRam201253a8,iVar16,0x3c0);
              if ((int)uVar3 < 0) goto code_r0x0c5f90ae;
              if ((*(char *)(iVar5 + 0x14) != '\0') &&
                 (iVar4 = FUN_0c6531b4(iVar16,uVar3 & 0xffff), iVar4 != 0)) {
                FUN_0c130d20(3,0x2cc00674);
              }
              uRam20125320 = uRam20125320 + uVar3;
              FUN_0c135d0c(iRam200de780 * 1000);
            } while (uRam20125320 < uRam201253a4);
          }
          FUN_0c130d20(6,0x2cc00bfc,0x20125324);
          if ((*(char *)(iVar5 + 0x14) != '\0') &&
             (iVar5 = FUN_0c6531b4(0x2cc00c1c,0x13), iVar5 != 0)) {
            FUN_0c130d20(3,0x2cc00674,0x13);
          }
          if (2 < iRam201253a8) {
            FUN_0c0f9e48();
          }
code_r0x0c5f90ae:
          aod_alarm_cb(iVar16);
        }
      }
    }
    else if (uVar13 < 0x81) {
      iRam201253a8 = -1;
      func_0x0c4c8980(0x20125324,0,0x80);
      iVar16 = param_2 + -2;
      uRam20125320 = 0;
      iRam200de780 = 0;
      uRam201253a4 = 0;
      if (iVar16 != 0) {
        pcVar2 = param_1 + 1;
        iVar5 = 0;
        pcVar15 = (char *)0x20125324;
        do {
          pcVar2 = pcVar2 + 1;
          iVar11 = iVar5 + 1;
          iVar4 = iVar5;
          if (*pcVar2 == ',') break;
          *pcVar15 = *pcVar2;
          iVar4 = iVar16;
          iVar5 = iVar11;
          pcVar15 = pcVar15 + 1;
        } while (iVar16 != iVar11);
        *(undefined1 *)(iVar4 + 0x20125324) = 0;
        if ((uint)((param_2 + -3) - iVar4) < 6) {
          uStack_490 = 0;
          uStack_48c = 0;
          func_0x0c4c8db0(&uStack_490,param_1 + iVar4 + 3);
          iVar16 = xcE(param_1 + iVar4 + 3,0x2cbbd668,0x200de780);
          if (iVar16 == 1) {
            FUN_0c130d20(6,0x2cc00c7c,0x20125324,iRam200de780);
            iVar16 = FUN_0c110a98(0x20125324,1,0x1b6);
            iRam201253a8 = iVar16;
            if (iVar16 < 0) {
              puVar6 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc00b20,0x20125324,*puVar6);
            }
            else {
              iVar5 = FUN_0c10ff2c(iVar16,auStack_429 + 1);
              if (iVar5 < 0) {
                puVar6 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cc0087c,iVar16,*puVar6);
                uRam201253a4 = 0;
              }
              else {
                uRam201253a4 = uStack_408;
                if (((uStack_408 != 0) &&
                    (FUN_0c130d20(6,0x2cc00ca0), *(char *)(_FUN_0c5f917c + 0x14) != '\0')) &&
                   (iVar16 = FUN_0c6531b4(0x201253a4,4), iVar16 != 0)) {
                  FUN_0c130d20(3,0x2cc00674,4);
                }
              }
            }
          }
          else {
            FUN_0c130d20(3,0x2cc00c48,0x20125324,iVar16);
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cc00c30);
    }
  }
  return;
}


