// FUN_0c5b9c48 @ 0xc5b9c48  (thumb)

void FUN_0c5b9c48(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int unaff_r4;
  byte *pbVar14;
  uint unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  undefined8 uVar15;
  undefined8 uVar16;
  
  while (pbVar14 = param_4, in_ZR == '\0') {
    do {
      unaff_r5 = param_3 & 0xffff;
      if (unaff_r5 == unaff_r9) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c5b9b24;
      }
      param_4 = pbVar14 + 1;
      bVar1 = *pbVar14;
      param_3 = unaff_r5 + 1;
      pbVar14 = param_4;
    } while (*(uint *)(unaff_r7 + 0x10) != (uint)bVar1);
    in_ZR = *param_4 == 4;
  }
  uVar8 = FUN_0c5b65fc(*(undefined4 *)(unaff_r7 + 0x18),0,unaff_r5,2);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
LAB_0c5b9b24:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe48);
  pbVar14 = *(byte **)(unaff_r4 + 0xc);
  if (pbVar14 == (byte *)0x0) goto LAB_0c5b992c;
  iVar4 = *(int *)(unaff_r7 + 8) + 0xaa + unaff_r7 + 0x30;
  if (*(ushort *)(unaff_r10 * 0x88 + unaff_r7 + 0x30 + 0xa8) < 2) {
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r4 + 8);
    uVar5 = FUN_0c5b6fdc(iVar4);
    uVar6 = *(uint *)(unaff_r7 + 0x14);
    if (uVar5 - 0x100 < 0xfeff) {
      if (uVar6 != 0) {
        uVar13 = 0;
        pbVar12 = pbVar14;
        do {
          if (((uint)*pbVar12 == uVar5 >> 8) && ((uint)pbVar12[1] == (uVar5 & 0xff))) {
            iVar4 = *(int *)(unaff_r10 * 0x88 + unaff_r7 + 0xf4);
            uVar8 = 3;
            goto LAB_0c5b9e90;
          }
          uVar13 = uVar13 + 1 & 0xffff;
          pbVar12 = pbVar12 + 1;
        } while (uVar13 != uVar6);
      }
      goto LAB_0c5b9bec;
    }
    uVar10 = 0;
    do {
      uVar13 = uVar10 & 0xffff;
      if (uVar6 <= uVar13) goto LAB_0c5b9bec;
      pbVar12 = pbVar14 + uVar10;
      uVar10 = uVar10 + 1;
    } while (uVar5 != *pbVar12);
    iVar4 = *(int *)(unaff_r10 * 0x88 + unaff_r7 + 0xf4);
    if (iVar4 == 0) {
      unaff_r11 = FUN_0c5b65fc(pbVar14,0,uVar13,1);
    }
    else {
      uVar8 = 2;
LAB_0c5b9e90:
      unaff_r11 = FUN_0c5b65fc(pbVar14,iVar4,uVar13,uVar8);
    }
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 8);
    uVar5 = FUN_0c5b6fdc(iVar4);
    uVar6 = FUN_0c5b6fdc(*(int *)(unaff_r7 + 8) + unaff_r7 + 0xdf);
    iVar4 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbee484);
    uVar13 = *(uint *)(unaff_r7 + 0x10);
    if (iVar4 == 0) {
LAB_0c5b9cb2:
      if (uVar13 != 0) {
        uVar10 = 0;
        do {
          if ((*(uint *)(unaff_r10 * 0x88 + unaff_r7 + 0xa8) < uVar10) && (uVar5 == pbVar14[uVar10])
             ) {
            sVar9 = (short)uVar10;
            goto LAB_0c5b9cde;
          }
          uVar10 = uVar10 + 1;
        } while ((uVar10 & 0xffff) < uVar13);
        sVar9 = 0;
LAB_0c5b9cde:
        uVar5 = (uint)(ushort)(sVar9 + 1);
        if (uVar5 < uVar13) {
          if (iVar4 != 0) goto LAB_0c5b9bba;
          pbVar12 = pbVar14 + uVar5;
          do {
            if ((uVar6 == *pbVar12) && (pbVar12[1] == 4)) goto LAB_0c5b9d10;
            uVar5 = uVar5 + 1 & 0xffff;
            pbVar12 = pbVar12 + 1;
          } while (uVar5 != uVar13);
        }
      }
    }
    else {
      *(int *)(unaff_r7 + 0xc) = iVar4;
      *(uint *)(unaff_r7 + 0x10) = uVar13;
      iVar7 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      uVar13 = *(uint *)(unaff_r7 + 0x10);
      if (iVar7 == 0) goto LAB_0c5b9cb2;
      uVar10 = 0;
      do {
        uVar11 = uVar10 & 0xffff;
        if (uVar13 <= uVar11) {
          uVar11 = 0;
          break;
        }
        pbVar12 = pbVar14 + uVar10;
        uVar10 = uVar10 + 1;
      } while (uVar5 != *pbVar12);
      uVar5 = uVar11 + 1 & 0xffff;
      if (uVar13 <= uVar5) goto LAB_0c5b9bec;
LAB_0c5b9bba:
      *(uint *)(unaff_r7 + 0x10) = uVar13;
      iVar4 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      uVar13 = (uint)pbVar14[uVar5];
      uVar10 = *(uint *)(unaff_r7 + 0x10);
      pbVar12 = pbVar14 + uVar5 + 1;
      if (iVar4 != 0) {
        while (uVar13 != uVar6) {
          uVar5 = uVar5 + 1 & 0xffff;
          if (uVar5 == uVar10) goto LAB_0c5b9bec;
          uVar13 = (uint)*pbVar12;
          pbVar12 = pbVar12 + 1;
        }
LAB_0c5b9d10:
        unaff_r11 = FUN_0c5b65fc(pbVar14,0,uVar5,2);
        goto LAB_0c5b9d1e;
      }
      while( true ) {
        uVar11 = uVar5 + 1;
        uVar2 = (ushort)uVar11;
        while (uVar6 != uVar13) {
          uVar5 = uVar11 & 0xffff;
          if (uVar5 == uVar10) goto LAB_0c5b9bec;
          uVar11 = uVar5 + 1;
          uVar2 = (ushort)uVar11;
          uVar13 = (uint)*pbVar12;
          pbVar12 = pbVar12 + 1;
        }
        uVar13 = (uint)*pbVar12;
        if (uVar13 == 4) goto LAB_0c5b9d10;
        uVar5 = (uint)uVar2;
        if (uVar5 == uVar10) break;
        pbVar12 = pbVar12 + 1;
      }
    }
LAB_0c5b9bec:
    unaff_r11 = 0;
  }
LAB_0c5b9d1e:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
LAB_0c5b992c:
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  uVar15 = FUN_0c67ddb8(uVar5 % 100,uVar5,(int)((ulonglong)uVar5 * 0x51eb851f >> 0x20),
                        (int)((ulonglong)uVar5 * 0x51eb851f));
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar15;
  uVar15 = FUN_0c67ddb8(uVar5 / 100);
  uVar15 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar15;
  uVar15 = FUN_0c67ddd8(unaff_r11 % 100,(int)((ulonglong)uVar15 >> 0x20),unaff_r11 * 0x51eb851f);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar16 = FUN_0c67ddd8(unaff_r11 / 100);
  uVar15 = fusion_center_subscribe_all
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar4 = FUN_0c5b27d0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb();
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 0x18);
    *(undefined8 *)(unaff_r8 + 4) = uVar15;
    FUN_0c5b63d8();
    puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar8 = FUN_0c1306b4(*unaff_r8);
    *puVar3 = uVar8;
    iVar4 = unaff_r8[5];
    puVar3[4] = unaff_r8[4];
    puVar3[5] = iVar4;
    puVar3[9] = unaff_r8[9];
    uVar8 = FUN_0c1306b4(unaff_r8[1]);
    puVar3[1] = uVar8;
    uVar8 = FUN_0c1306b4(unaff_r8[2]);
    puVar3[2] = uVar8;
    *(char *)(puVar3 + 8) = (char)unaff_r8[8];
    FUN_0c981584(0x2bfffe,puVar3,0);
    aod_alarm_cb();
  }
  if (*unaff_r8 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[1] != 0) {
    aod_alarm_cb();
  }
  if (unaff_r8[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  if (*(int *)(unaff_r4 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fe84);
  return;
}


