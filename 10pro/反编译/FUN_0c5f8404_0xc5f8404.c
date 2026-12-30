// FUN_0c5f8404 @ 0xc5f8404  (thumb)

void FUN_0c5f8404(undefined4 param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char cVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [17];
  undefined1 auStack_153 [3];
  char acStack_150 [64];
  undefined1 auStack_110 [32];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_a8 [32];
  int iStack_88;
  int iStack_84;
  
  switch(param_1) {
  case 0x30:
    FUN_0c130d20(6,0x2cc00730,param_3,param_2);
    iRam20125440 = 0;
    iRam20125444 = 0;
    uRam2012544c = 0;
    uRam20125450 = 0;
    uRam20125448 = 0;
    iRam201253f0 = -1;
    uRam20125454 = 0;
    uRam20125456 = 0;
    cRam201253f4 = *param_2;
    if (cRam201253cc == '\0') {
      iRam201253f0 = 0xffffffff;
      iRam20125440 = 0;
      iRam20125444 = 0;
      uRam20125448 = 0;
      uRam2012544c = 0;
      uRam20125450 = 0;
      uRam20125454 = 0;
      uRam20125456 = 0;
      return;
    }
    iVar2 = FUN_0c6531b4(0x2cb9580c,3);
    goto joined_r0x0c5f877c;
  default:
    FUN_0c130d20(6,0x2cc00a74);
    return;
  case 0x32:
    break;
  case 0x33:
    FUN_0c130d20(6,0x2cc00758);
    uRam20125450 = 0;
    if (param_3 < 5) {
      FUN_0c130d20(6,0x2cc00778);
      if (cRam201253cc == '\0') {
        return;
      }
      iVar2 = FUN_0c6531b4(0x2cb403c0,10);
      if (iVar2 == 0) {
        return;
      }
      FUN_0c130d20(3,0x2cc00674,10);
      return;
    }
    pcVar11 = param_2 + -1;
    uVar1 = 0;
    do {
      pcVar11 = pcVar11 + 1;
      if ((*pcVar11 == ',') || (*pcVar11 == ' ')) {
        iVar2 = uVar1 + 1;
        uVar6 = uVar1;
        goto code_r0x0c5f8492;
      }
      uVar6 = uVar1 + 1;
      FUN_0c12a8bc(uVar1 + 0x201253f5,2,0x2cb2e5bc);
      if (uVar6 == param_3) {
        iVar2 = uVar1 + 2;
        goto code_r0x0c5f8492;
      }
      uVar1 = uVar6;
    } while (uVar6 != 7);
    iVar2 = 8;
code_r0x0c5f8492:
    *(undefined1 *)(uVar6 + 0x201253f5) = 0;
    iVar7 = (param_3 - 1) - uVar6;
    if (iVar7 == 0) {
      iVar13 = 1;
      iVar7 = -1;
      cRam201253fd = '\0';
    }
    else {
      pcVar11 = param_2 + iVar2 + -1;
      iVar12 = 0;
      do {
        pcVar11 = pcVar11 + 1;
        if ((*pcVar11 == ',') || (*pcVar11 == ' ')) {
          iVar13 = iVar12 + 1;
          iVar5 = iVar12;
          goto code_r0x0c5f84de;
        }
        iVar5 = iVar12 + 1;
        FUN_0c12a8bc(iVar12 + 0x201253fd,2,0x2cb2e5bc);
        if (iVar5 == iVar7) {
          iVar13 = iVar12 + 2;
          goto code_r0x0c5f84de;
        }
        iVar12 = iVar5;
      } while (iVar5 != 0x3f);
      iVar13 = 0x40;
code_r0x0c5f84de:
      iVar7 = (iVar7 + -1) - iVar5;
      *(undefined1 *)(iVar5 + 0x201253fd) = 0;
      if (iVar7 == 0) {
        puVar8 = auStack_164;
        goto code_r0x0c5f8532;
      }
    }
    iVar12 = 0;
    param_2 = param_2 + iVar13 + -1 + iVar2;
    puVar8 = auStack_164;
    do {
      param_2 = param_2 + 1;
      if ((*param_2 == ',') || (*param_2 == ' ')) goto code_r0x0c5f8532;
      iVar12 = iVar12 + 1;
      FUN_0c12a8bc(puVar8,2,0x2cb2e5bc);
      puVar8 = puVar8 + 1;
      if (iVar12 == iVar7) {
        puVar8 = auStack_164 + iVar12;
        goto code_r0x0c5f8532;
      }
    } while (iVar12 != 0x11);
    puVar8 = auStack_153;
code_r0x0c5f8532:
    *puVar8 = 0;
    iRam20125440 = FUN_0c5f81c8(auStack_164);
    iRam20125444 = iRam20125440 >> 0x1f;
    FUN_0c130d20(6,0x2cc00794,0x201253fd,iRam20125440,iRam20125440,iRam20125444);
    if (cRam201253fd == '\0') {
      FUN_0c130d20(6,0x2cc00978);
      uVar1 = 0x11;
      uVar9 = 0x2cc00714;
      cVar10 = cRam201253cc;
    }
    else {
      func_0x0c4c8980(acStack_150,0,0x40);
      func_0x0c4c8980(auStack_a8,0,0x80);
      iVar2 = FUN_0c13083c(0x201253fd,0x2cbc8160);
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cc007b8);
        uRam20125454 = CONCAT11(1,(undefined1)uRam20125454);
      }
      uVar1 = func_0x0c4c85b0(0x201253fd);
      if (uVar1 < 0x41) {
        func_0x0c4c8db0(acStack_150,0x201253fd,uVar1 + 1);
        pcVar11 = acStack_150 + uVar1;
        if (uVar1 != 0) {
          do {
            pcVar4 = pcVar11 + -1;
            if (*pcVar11 == '/') {
              if (pcVar11 != acStack_150) {
                *pcVar11 = '\0';
                iVar2 = FUN_0c135784(acStack_150);
                if (iVar2 != 0) {
                  puVar3 = (undefined4 *)FUN_0c1245bc();
                  FUN_0c130d20(6,0x2cc007dc,acStack_150,*puVar3);
                  FUN_0c12a8bc(auStack_a8,0x80,0x2cbfae74,acStack_150);
                  iVar2 = FUN_0c1105e8(acStack_150,0x1ff);
                  if (iVar2 != 0) {
                    puVar3 = (undefined4 *)FUN_0c1245bc();
                    FUN_0c130d20(3,0x2cc0080c,*puVar3);
                  }
                }
                goto code_r0x0c5f85e0;
              }
              break;
            }
            *pcVar11 = '\0';
            pcVar11 = pcVar4;
          } while (pcVar4 != acStack_150);
        }
      }
      FUN_0c130d20(3,0x2cc0082c,acStack_150);
code_r0x0c5f85e0:
      if (cRam201253f4 == '1') {
        iVar2 = FUN_0c110a98(0x201253fd,0x13,0x1b6);
        iRam201253f0 = iVar2;
        if (iVar2 < 0) {
          FUN_0c12a8bc(auStack_110,0x32,0x2cc00848);
        }
        else {
          iVar7 = FUN_0c10ff2c(iVar2,auStack_110);
          if (iVar7 < 0) {
            puVar3 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc0087c,iVar2,*puVar3);
            uStack_f0 = 0;
            uStack_ec = 0;
          }
          FUN_0c12a8bc(auStack_110,0x32,0x2cc008b0,uStack_ec,uStack_f0,uStack_ec);
        }
        uVar1 = func_0x0c4c85b0(auStack_110);
        if ((cRam201253cc != '\0') && (iVar2 = FUN_0c6531b4(auStack_110,uVar1 & 0xffff), iVar2 != 0)
           ) {
          FUN_0c130d20(3,0x2cc00674,uVar1);
        }
        FUN_0c135d0c(10000);
      }
      else {
        FUN_0c112444(0x201253fd);
        iRam201253f0 = FUN_0c110a98(0x201253fd,7,0x1b6);
      }
      if (iRam201253f0 < 0) {
        FUN_0c130d20(6,0x2cc008e4,0x201253fd,iRam201253f0);
        FUN_0c12a8bc(auStack_110,0x32,0x2cc0091c,iRam201253f0);
        if (cRam201253cc == '\0') {
          return;
        }
        uVar1 = func_0x0c4c85b0(auStack_110);
        iVar2 = FUN_0c6531b4(auStack_110,uVar1 & 0xffff);
        if (iVar2 == 0) {
          uVar9 = 0x2cc006f8;
        }
        else {
          FUN_0c130d20(3,0x2cc00674,uVar1);
          uVar9 = 0x2cc006f8;
        }
      }
      else if ((iRam20125460 == 0) &&
              (iRam20125460 = report_screen_on_count_power_event(41000), iRam20125460 == 0)) {
        uVar9 = 0x2cc00700;
      }
      else {
        uRam20125448 = 1;
        if (pcRam201253c8 != (code *)0x0) {
          (*pcRam201253c8)(uRam20125454._1_1_,(undefined1)uRam20125454,0);
        }
        uStack_174 = 0;
        uStack_170 = 0;
        uStack_16c = 0;
        uStack_168 = 0;
        if (puRam201253b0 == (undefined *)0x0) {
          uStack_170 = 0x201253b4;
          uStack_174 = 0xe01;
          FUN_0c12a5a8(0xe,&UNK_0c6b8159);
          iVar2 = FUN_0c149a4c(0,&uStack_174,0x201253b4);
          if (iVar2 == 0) {
            uRam201253ac = 1;
            puRam201253b0 = &UNK_0c6b82f5;
          }
          else {
            FUN_0c130d20(3,0x2cc00950,iVar2);
          }
        }
        else {
          FUN_0c130d20(3,0x2cc0092c);
        }
        uVar9 = 0x2cc006fc;
      }
      cVar10 = cRam201253cc;
      uVar1 = func_0x0c4c85b0(uVar9);
    }
    if (cVar10 == '\0') {
      return;
    }
    iVar2 = FUN_0c6531b4(uVar9,uVar1 & 0xffff);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c130d20(3,0x2cc00674,uVar1);
    return;
  case 0x34:
    FUN_0c130d20(6,0x2cc00a44);
    if ((cRam201253cc != '\0') && (iVar2 = FUN_0c6531b4(0x2cc006a0,3), iVar2 != 0)) {
      FUN_0c130d20(3,0x2cc00674);
    }
    FUN_0c5f8268();
    return;
  }
  FUN_0c130d20(6,0x2cc00998);
  uRam20125448 = 0;
  FUN_0c5f8268();
  if (iRam20125460 != 0) {
    aod_alarm_cb();
    iRam20125460 = 0;
  }
  iRam201253f0 = FUN_0c110a98(0x201253fd,1,0x1b6);
  uVar9 = 0;
  uVar14 = 0;
  FUN_0c130d20(6,0x2cc009c8,iRam201253f0,uRam20125450,0,0);
  iVar2 = iRam201253f0;
  if (iRam201253f0 < 0) {
code_r0x0c5f8756:
    uVar9 = 1;
    uVar14 = 0x2cc00728;
  }
  else {
    iVar12 = FUN_0c10ff2c(iRam201253f0,auStack_a8);
    iVar7 = iStack_88;
    iVar13 = iStack_84;
    if (iVar12 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0087c,iVar2,*puVar3,uVar9,uVar14);
      iVar7 = 0;
      iVar13 = 0;
    }
    if (2 < iRam201253f0) {
      FUN_0c0f9e48();
    }
    FUN_0c130d20(6,0x2cc00a0c,uRam20125450,iRam20125444,iRam20125440,iRam20125444);
    if (iRam20125444 != iVar13 || iRam20125440 != iVar7) {
      FUN_0c112444(0x201253fd);
      goto code_r0x0c5f8756;
    }
    uVar9 = 2;
    uVar14 = 0x2cc0072c;
  }
  if (pcRam201253c8 != (code *)0x0) {
    (*pcRam201253c8)(uRam20125454._1_1_,(undefined1)uRam20125454,uVar9);
  }
  if (cRam201253cc == '\0') {
    return;
  }
  iVar2 = FUN_0c6531b4(uVar14,3);
joined_r0x0c5f877c:
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc00674);
  }
  return;
}


