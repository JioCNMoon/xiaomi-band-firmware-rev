// FUN_0c93c590 @ 0xc93c590  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c93c590(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  undefined4 uStack_9c;
  byte *pbStack_98;
  byte *pbStack_94;
  byte *pbStack_8c;
  byte *pbStack_88;
  byte *pbStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  byte *pbStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  byte *pbStack_48;
  int iStack_44;
  int iStack_40;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  pbVar11 = (byte *)0x0;
  pbVar12 = (byte *)0x0;
  pbVar9 = (byte *)&iStack_60;
  iStack_60 = 0;
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  iStack_40 = 0;
  pbStack_3c = (byte *)0x0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  uStack_5c = 0;
  pbStack_58 = (byte *)0x0;
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = 0;
  piStack_50 = (int *)FUN_0c689664(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  pbStack_80 = pbStack_48;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x100;
  bStack_68 = 0;
  iStack_64 = 0;
  pbVar13 = param_2;
  do {
    pbStack_98 = pbVar13;
    pbVar13 = pbStack_98 + 1;
    uVar4 = (uint)(byte)(*pbStack_98 - 9);
    pbStack_94 = param_2;
    pbStack_8c = pbStack_98;
    pbStack_88 = param_2;
    piStack_4c = piStack_50;
    if (0x17 < uVar4) {
      if (*pbStack_98 == 0) {
        iStack_2c = (int)pbStack_98 - (int)param_2;
        bStack_68 = 1;
        bStack_30 = 1;
        uStack_74 = 0;
        goto LAB_0c93c6c4;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
  FUN_0c797140(&pbStack_80,&pbStack_98,pbVar9);
  if (bStack_68 == 0) {
    pbStack_88 = pbStack_94;
    pbVar13 = pbStack_98;
    do {
      pbStack_98 = pbVar13;
      uVar4 = *pbStack_98 - 9 & 0xff;
      if (0x17 < uVar4) break;
      pbVar13 = pbStack_98 + 1;
    } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
    bStack_30 = *pbStack_98;
    pbVar13 = pbStack_98;
    pbStack_8c = pbStack_98;
    if (bStack_30 != 0) goto LAB_0c93c880;
    iStack_2c = iStack_64;
    uStack_74 = uStack_78;
    uVar14 = 0;
    pbVar13 = pbStack_3c;
    bVar2 = 0;
    if ((int)pbStack_3c - iStack_40 != 0x10) goto LAB_0c93c874;
    pbVar5 = pbStack_3c + -0x10;
    if (pbVar5 == pbVar9) {
      pbStack_3c = pbVar5;
      FUN_0c124180(0x2cc8eadc,0x2f5,0);
      goto LAB_0c93c8a6;
    }
    iStack_60 = *(int *)pbVar5;
    uStack_5c = *(undefined4 *)(pbStack_3c + -0xc);
    pbStack_58 = *(byte **)(pbStack_3c + -8);
    uStack_54 = *(undefined4 *)(pbStack_3c + -4);
    pbStack_3c[-0xffffffff00000002] = 0;
    pbStack_3c[-0xffffffff00000001] = 0;
    pbStack_3c = pbVar5;
  }
  else {
    bStack_30 = bStack_68;
    uStack_74 = uStack_78;
    iStack_2c = iStack_64;
  }
LAB_0c93c6c4:
  while( true ) {
    uStack_78 = uStack_74;
    iStack_64 = iStack_2c;
    aod_alarm_cb(iStack_40);
    iStack_40 = 0;
    pbStack_3c = (byte *)0x0;
    uStack_38 = 0;
    aod_alarm_cb(uStack_78);
    if (uStack_7c != 0) {
      FUN_0c688864(uStack_7c,1);
    }
    pbVar11 = (byte *)0x2cb9c8d0;
    uStack_9c = 0;
    pbStack_98 = (byte *)0x0;
    pbStack_8c = (byte *)0x0;
    pcVar1 = (char *)0x2cb9c8d0;
    do {
      pcVar7 = pcVar1;
      pcVar1 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    if (uStack_54._2_2_ == 3) break;
    uVar14 = 0xc93c875;
    FUN_0c124180(0x2cc8eadc,0x483);
    bVar2 = bStack_30;
LAB_0c93c874:
    bStack_30 = bVar2;
    FUN_0c124180(0x2cc8eadc,0x872,uVar14);
LAB_0c93c880:
    uStack_74 = uStack_78;
    iStack_2c = (int)pbVar13 - (int)pbStack_94;
    bStack_68 = 2;
    bStack_30 = 2;
  }
  pbVar12 = pbStack_58 + iStack_60 * 0x20;
  if (pbStack_58 != pbVar12) {
    pbVar9 = (byte *)(pcVar7 + -0x2cb9c8cf);
    pbVar13 = pbStack_58;
    pbVar5 = pbStack_58;
    do {
      if (-1 < (int)((uint)*(ushort *)(pbVar13 + 0xe) << 0x15)) goto LAB_0c93c85a;
      pbVar6 = pbVar13;
      if ((int)((uint)*(ushort *)(pbVar13 + 0xe) << 0x13) < 0) {
        if (pbVar9 == (byte *)(0xd - (uint)pbVar13[0xd])) goto LAB_0c93c78a;
      }
      else if (pbVar9 == *(byte **)pbVar13) {
LAB_0c93c866:
        pbVar13 = *(byte **)(pbVar6 + 8);
LAB_0c93c78a:
        if ((pbVar13 == pbVar11) ||
           (iVar3 = FUN_0c130b48(0x2cb9c8d0,pbVar13,pbVar9), pbVar13 = pbVar6, iVar3 == 0)) {
          if (pbVar12 != pbVar6) {
            pbVar9 = (byte *)0x2cbcd084;
            do {
              pbStack_80 = pbVar9;
              pbVar9 = pbStack_80 + 1;
              bVar2 = *pbVar9;
              uStack_7c = (uint)bVar2;
            } while (uStack_7c != 0);
            pbStack_80 = pbStack_80 + -0x2cbcd083;
            uStack_78 = 0x2cbcd084;
            uStack_74 = CONCAT22(0x405,(ushort)bVar2);
            iVar3 = FUN_0c93bd84(pbVar6 + 0x10,&pbStack_80);
            if (iVar3 != 0) {
              pbVar11 = (byte *)0x2cbe0260;
              pcVar1 = (char *)0x2cbe0260;
              do {
                pcVar7 = pcVar1;
                pcVar1 = pcVar7 + 1;
              } while (*pcVar1 != '\0');
              pbVar9 = (byte *)(pcVar7 + -0x2cbe025f);
LAB_0c93c7e0:
              pbVar13 = (byte *)(uint)*(ushort *)(pbVar5 + 0xe);
              if (-1 < (int)pbVar13 << 0x15) goto LAB_0c93c85a;
              param_2 = pbVar5;
              if (-1 < (int)pbVar13 << 0x13) {
LAB_0c93c8a6:
                if (pbVar9 == *(byte **)param_2) {
                  pbVar5 = *(byte **)(param_2 + 8);
                  goto LAB_0c93c8b2;
                }
LAB_0c93c7fa:
                pbVar5 = param_2 + 0x20;
                if (pbVar12 == pbVar5) goto LAB_0c93c802;
                goto LAB_0c93c7e0;
              }
              if (pbVar9 != (byte *)(0xd - (uint)pbVar5[0xd])) goto LAB_0c93c7fa;
LAB_0c93c8b2:
              if ((pbVar5 != pbVar11) &&
                 (iVar3 = FUN_0c130b48(0x2cbe0260,pbVar5,pbVar9), iVar3 != 0)) goto LAB_0c93c7fa;
              if (param_2 == pbVar12) goto LAB_0c93c802;
              if (*(short *)(param_2 + 0x1e) != 4) goto LAB_0c93c92a;
              iVar10 = *(int *)(param_2 + 0x18);
              iVar3 = iVar10;
              while (iVar3 != iVar10 + *(int *)(param_2 + 0x10) * 0x10) {
                FUN_0c93c0ac(param_1,iVar3,0,&uStack_9c,&pbStack_98,&pbStack_8c);
                iVar3 = iVar3 + 0x10;
                if (*(short *)(param_2 + 0x1e) != 4) {
                  FUN_0c124180(0x2cc8eadc,0x5e5,0);
LAB_0c93c92a:
                  FUN_0c124180(0x2cc8eadc,0x666,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                iVar10 = *(int *)(param_2 + 0x18);
              }
LAB_0c93c802:
              piVar8 = piStack_4c;
              if (piStack_4c == (int *)0x0) goto LAB_0c93c766;
              iVar3 = *piStack_4c;
              if (iVar3 != 0) {
                while (iVar3 != piVar8[2]) {
                  iVar3 = *(int *)(iVar3 + 8);
                  aod_alarm_cb();
                  *piVar8 = iVar3;
                  if (iVar3 == 0) goto LAB_0c93c754;
                }
                goto LAB_0c93c750;
              }
              goto LAB_0c93c754;
            }
          }
          break;
        }
      }
      pbVar13 = pbVar13 + 0x20;
    } while (pbVar13 != pbVar12);
  }
  piVar8 = piStack_4c;
  if (piStack_4c == (int *)0x0) goto LAB_0c93c766;
  iVar3 = *piStack_4c;
  while (iVar3 != 0) {
    if (iVar3 == piVar8[2]) goto LAB_0c93c750;
    iVar3 = *(int *)(iVar3 + 8);
    aod_alarm_cb();
    *piVar8 = iVar3;
  }
LAB_0c93c754:
  if (piVar8[4] != 0) {
    FUN_0c688864(piVar8[4],1);
  }
  FUN_0c688864(piVar8,0x14);
LAB_0c93c766:
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  return;
LAB_0c93c85a:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
  pbVar6 = pbVar13;
  goto LAB_0c93c866;
LAB_0c93c750:
  *(undefined4 *)(iVar3 + 4) = 0;
  goto LAB_0c93c754;
}


