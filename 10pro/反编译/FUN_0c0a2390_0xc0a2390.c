// FUN_0c0a2390 @ 0xc0a2390  (thumb)

undefined4 FUN_0c0a2390(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined2 *extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int aiStack_74 [2];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  char *pcStack_40;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == 0) || (iVar3 = FUN_0c0ada48(param_2), iVar3 == 0)) {
    uVar8 = 0x71;
    uVar4 = 2;
    uStack_58 = 0x2cb38048;
LAB_0c0a23b2:
    FUN_0c0a9fa0(uVar4,0x2cb3800c,uVar8,0x2cce4f38);
    iVar3 = FUN_0c0b5754(param_1);
    if (iVar3 != 0) {
      FUN_0c07eedc(iVar3,0);
      alarms_time(iVar3);
      FUN_0c078744(param_1);
    }
    return 0;
  }
  iVar3 = func_0x0c0c7bf8(param_2);
  iStack_44 = FUN_0c0adaa8();
  if (iStack_44 == 0) {
    uVar8 = 0x7c;
    uStack_58 = 0x2cb38058;
    uVar4 = 3;
    iStack_44 = 0;
    goto LAB_0c0a23b2;
  }
  iVar5 = func_0x0c0c77d8(param_2,iStack_44,iVar3);
  uVar12 = (uint)*(ushort *)(param_1 + 0x9a);
  if (uVar12 == 0) {
    pcVar10 = (char *)0x85;
    iVar5 = 0x2cce4f38;
    uStack_58 = 0x2cb348d4;
    iStack_54 = 0x2cb38074;
    FUN_0c0a9fa0(3,0x2cb3800c);
    uVar8 = 0xc0a2685;
    uRam2cb348d8 = FUN_0c0a8480();
    extraout_r1[1] = uRam2cb348d8;
    *extraout_r1 = 0x48d4;
    extraout_r1[2] = uRam2cb348d8;
    *(undefined2 *)(iVar5 + 2) = uRam2cb348d8;
    *(undefined2 *)(iVar3 + 2) = 0x48d4;
    uStack_60 = 0xbdf046bd;
    uStack_68 = 0x2cb38074;
    uStack_6c = 0x2cb348d4;
    cVar1 = *(char *)(extraout_r1 + 8);
    uVar4 = *(undefined4 *)(extraout_r1 + 6);
    iStack_64 = iVar3;
    uStack_5c = uVar8;
    if (cVar1 == '\0') {
      FUN_0c0ada18(pcVar10,uVar4,0xc);
    }
    else {
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          pcVar10[4] = '\x01';
          pcVar10[5] = '\0';
          pcVar10[6] = '\x01';
          pcVar10[7] = '\0';
          pcVar10[1] = '\x0e';
          goto LAB_0c0a26c8;
        }
        uVar4 = 0xa1;
        uVar8 = 0x2cb3812c;
        goto LAB_0c0a26f8;
      }
      uVar8 = FUN_0c0a9bcc(uVar4);
      iVar3 = FUN_0c0ada6c(uVar8,0x2cc198f0);
      if (iVar3 != 0) {
        uVar4 = FUN_0c0a9bcc(uVar4);
        iVar3 = FUN_0c0ada6c(uVar4,0x2cb380c8);
        if (iVar3 != 0) {
          return 0;
        }
      }
      iVar3 = FUN_0c0a97b8(extraout_r1 + 10,pcVar10,0xc,aiStack_74);
      if ((iVar3 != 0) || (aiStack_74[0] != 0xc)) {
        FUN_0c0a9fa0(2,0x2cb380cc,0x86,0x2cce5038,0x2cb38110,iVar3);
        return 0;
      }
      if (*pcVar10 != '\x19') {
        FUN_0c083510(pcVar10);
      }
      *(ushort *)(pcVar10 + 2) = *(ushort *)(pcVar10 + 2) | 0x20;
    }
    if (pcVar10[1] != '\0') {
LAB_0c0a26c8:
      if (*pcVar10 != '\x19') {
        *(ushort *)(pcVar10 + 2) = *(ushort *)(pcVar10 + 2) & 0xfffe;
      }
      return 1;
    }
    uVar4 = 0xa6;
    uVar8 = 0x2cb38154;
LAB_0c0a26f8:
    FUN_0c0a9fa0(2,0x2cb380cc,uVar4,0x2cce5038,uVar8);
    return 0;
  }
  if (*(char *)(param_1 + 0x9d) == '\0') {
    FUN_0c079ba0(param_1);
    if (*(char *)(param_1 + 0x9c) == '\x03') {
      iVar3 = iVar5 * uVar12;
LAB_0c0a25d8:
      iStack_48 = FUN_0c077b94(param_1);
    }
    else {
      iVar3 = FUN_0c077b80(param_1);
      if (*(char *)(param_1 + 0x9c) != '\f') goto LAB_0c0a25d8;
      iStack_48 = iVar5 * uVar12;
    }
    if (0 < iVar3) {
LAB_0c0a2428:
      if (0 < iStack_48) goto LAB_0c0a247e;
    }
  }
  else {
    if (*(char *)(param_1 + 0x9c) != '\x03') {
      if (*(char *)(param_1 + 0x9c) == '\f') {
        iVar3 = 1;
        iStack_48 = iVar5 * uVar12;
        goto LAB_0c0a2428;
      }
      iVar3 = 1;
      iStack_48 = 1;
LAB_0c0a247e:
      iVar2 = iStack_48;
      iVar6 = FUN_0c0b5754(param_1);
      iVar3 = FUN_0c07ea70(iVar3,iVar2,7,0);
      if (iVar3 != 0) {
        FUN_0c0b55d8(param_1,iVar3);
        if (iVar6 != 0) {
          FUN_0c07ee04(iVar6);
        }
        uVar4 = FUN_0c07c4b8(param_1);
        FUN_0c07da18(uVar4,0);
        iVar3 = FUN_0c0b5754(param_1);
        uVar13 = (uint)*(ushort *)(iVar3 + 8);
        uStack_34 = (uint)uStack_34._3_1_ << 0x18;
        uStack_34 = CONCAT22(uStack_34._2_2_,1);
        FUN_0c07eedc(iVar3,0);
        uStack_30 = FUN_0c0a9560((uint)*(uint3 *)(param_1 + 0x97),0xff);
        FUN_0c0b5708(param_1,0);
        uStack_2c = FUN_0c0a9560(*(undefined4 *)(param_1 + 0x94),0xff);
        FUN_0c0b5708(param_1,1);
        if (0 < iVar5) {
          pcVar7 = (char *)(iStack_44 + -1) + iVar5;
          uVar9 = uVar12;
          pcVar10 = (char *)(iStack_44 + -1);
          do {
            while (pcVar10 = pcVar10 + 1, *pcVar10 != '\0') {
              uVar11 = uVar12 - uVar9;
              pcStack_40 = pcVar10;
              uStack_3c = uVar9;
LAB_0c0a2552:
              do {
                if (*(char *)(param_1 + 0x9c) == '\x03') {
                  uStack_58 = 0xff;
                  FUN_0c0b55fc(param_1,uVar11,0,uStack_34);
                }
                else {
                  if (*(char *)(param_1 + 0x9d) == '\0') {
                    uVar4 = FUN_0c07ee50(iVar3,0,uVar11);
                    uVar11 = uVar11 + 1;
                    FUN_0c0ada24(uVar4,0xff,uVar13);
                    if (uVar11 == uVar12) break;
                    goto LAB_0c0a2552;
                  }
                  uStack_58 = 0xff;
                  FUN_0c0b55fc(param_1,0,uVar11,uStack_34);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 != uVar12);
              uVar12 = uVar12 + uStack_3c;
              uVar9 = uStack_3c;
              pcVar10 = pcStack_40;
              if (pcStack_40 == pcVar7) goto LAB_0c0a2586;
            }
            uVar12 = uVar12 + uVar9;
          } while (pcVar10 != pcVar7);
        }
LAB_0c0a2586:
        iVar5 = iStack_48;
        if (((*(char *)(param_1 + 0x9d) == '\0') && (*(char *)(param_1 + 0x9c) == '\x03')) &&
           (iStack_48 != 1)) {
          uVar4 = FUN_0c07ee50(iVar3,0,0);
          iVar3 = FUN_0c07ee50(iVar3,0,1);
          iVar5 = iVar5 + -2;
          do {
            iVar5 = iVar5 + -1;
            FUN_0c0ada18(iVar3,uVar4,uVar13);
            iVar3 = iVar3 + uVar13;
          } while (iVar5 != -1);
        }
        uVar4 = FUN_0c07c4b8(param_1);
        FUN_0c07da18(uVar4,1);
        FUN_0c078744(param_1);
        FUN_0c0adae4(iStack_44);
        return 1;
      }
      uStack_58 = 0x2cb380a0;
      FUN_0c0a9fa0(3,0x2cb3800c,0x113,0x2cce4f1c);
      goto LAB_0c0a2448;
    }
    iVar3 = iVar5 * uVar12;
    if (0 < iVar3) {
      iStack_48 = 1;
      goto LAB_0c0a247e;
    }
    iStack_48 = 1;
  }
  iStack_50 = iStack_48;
  uStack_58 = 0x2cb38088;
  iStack_54 = iVar3;
  FUN_0c0a9fa0(2,0x2cb3800c,0x10c,0x2cce4f1c);
LAB_0c0a2448:
  iVar3 = FUN_0c0b5754(param_1);
  if (iVar3 != 0) {
    FUN_0c07eedc(iVar3,0);
    alarms_time(iVar3);
    FUN_0c078744(param_1);
  }
  FUN_0c0adae4(iStack_44);
  return 0;
}


