// FUN_0c5b9c38 @ 0xc5b9c38  (thumb)

void FUN_0c5b9c38(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *in_r3;
  int unaff_r4;
  byte *pbVar13;
  uint unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar14;
  undefined8 uVar15;
  
  do {
    if ((*(uint *)(unaff_r7 + 0x10) == (uint)*in_r3) && (in_r3[1] == 4)) {
      uVar7 = FUN_0c5b65fc(*(undefined4 *)(unaff_r7 + 0x18),0,unaff_r5,2);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
      goto LAB_0c5b9b24;
    }
    unaff_r5 = unaff_r5 + 1 & 0xffff;
    in_r3 = in_r3 + 1;
  } while (unaff_r5 != unaff_r9);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
LAB_0c5b9b24:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe48);
  pbVar13 = *(byte **)(unaff_r4 + 0xc);
  if (pbVar13 == (byte *)0x0) goto LAB_0c5b992c;
  iVar3 = *(int *)(unaff_r7 + 8) + 0xaa + unaff_r7 + 0x30;
  if (*(ushort *)(unaff_r10 * 0x88 + unaff_r7 + 0x30 + 0xa8) < 2) {
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r4 + 8);
    uVar4 = FUN_0c5b6fdc(iVar3);
    uVar5 = *(uint *)(unaff_r7 + 0x14);
    if (uVar4 - 0x100 < 0xfeff) {
      if (uVar5 != 0) {
        uVar12 = 0;
        pbVar11 = pbVar13;
        do {
          if (((uint)*pbVar11 == uVar4 >> 8) && ((uint)pbVar11[1] == (uVar4 & 0xff))) {
            iVar3 = *(int *)(unaff_r10 * 0x88 + unaff_r7 + 0xf4);
            uVar7 = 3;
            goto LAB_0c5b9e90;
          }
          uVar12 = uVar12 + 1 & 0xffff;
          pbVar11 = pbVar11 + 1;
        } while (uVar12 != uVar5);
      }
      goto LAB_0c5b9bec;
    }
    uVar9 = 0;
    do {
      uVar12 = uVar9 & 0xffff;
      if (uVar5 <= uVar12) goto LAB_0c5b9bec;
      pbVar11 = pbVar13 + uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar4 != *pbVar11);
    iVar3 = *(int *)(unaff_r10 * 0x88 + unaff_r7 + 0xf4);
    if (iVar3 == 0) {
      unaff_r11 = FUN_0c5b65fc(pbVar13,0,uVar12,1);
    }
    else {
      uVar7 = 2;
LAB_0c5b9e90:
      unaff_r11 = FUN_0c5b65fc(pbVar13,iVar3,uVar12,uVar7);
    }
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 8);
    uVar4 = FUN_0c5b6fdc(iVar3);
    uVar5 = FUN_0c5b6fdc(*(int *)(unaff_r7 + 8) + unaff_r7 + 0xdf);
    iVar3 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbee484);
    uVar12 = *(uint *)(unaff_r7 + 0x10);
    if (iVar3 == 0) {
LAB_0c5b9cb2:
      if (uVar12 != 0) {
        uVar9 = 0;
        do {
          if ((*(uint *)(unaff_r10 * 0x88 + unaff_r7 + 0xa8) < uVar9) && (uVar4 == pbVar13[uVar9]))
          {
            sVar8 = (short)uVar9;
            goto LAB_0c5b9cde;
          }
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) < uVar12);
        sVar8 = 0;
LAB_0c5b9cde:
        uVar4 = (uint)(ushort)(sVar8 + 1);
        if (uVar4 < uVar12) {
          if (iVar3 != 0) goto LAB_0c5b9bba;
          pbVar11 = pbVar13 + uVar4;
          do {
            if ((uVar5 == *pbVar11) && (pbVar11[1] == 4)) goto LAB_0c5b9d10;
            uVar4 = uVar4 + 1 & 0xffff;
            pbVar11 = pbVar11 + 1;
          } while (uVar4 != uVar12);
        }
      }
    }
    else {
      *(int *)(unaff_r7 + 0xc) = iVar3;
      *(uint *)(unaff_r7 + 0x10) = uVar12;
      iVar6 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      iVar3 = *(int *)(unaff_r7 + 0xc);
      uVar12 = *(uint *)(unaff_r7 + 0x10);
      if (iVar6 == 0) goto LAB_0c5b9cb2;
      uVar9 = 0;
      do {
        uVar10 = uVar9 & 0xffff;
        if (uVar12 <= uVar10) {
          uVar10 = 0;
          break;
        }
        pbVar11 = pbVar13 + uVar9;
        uVar9 = uVar9 + 1;
      } while (uVar4 != *pbVar11);
      uVar4 = uVar10 + 1 & 0xffff;
      if (uVar12 <= uVar4) goto LAB_0c5b9bec;
LAB_0c5b9bba:
      *(uint *)(unaff_r7 + 0x10) = uVar12;
      iVar3 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      uVar12 = (uint)pbVar13[uVar4];
      uVar9 = *(uint *)(unaff_r7 + 0x10);
      pbVar11 = pbVar13 + uVar4 + 1;
      if (iVar3 != 0) {
        while (uVar12 != uVar5) {
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar4 == uVar9) goto LAB_0c5b9bec;
          uVar12 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 1;
        }
LAB_0c5b9d10:
        unaff_r11 = FUN_0c5b65fc(pbVar13,0,uVar4,2);
        goto LAB_0c5b9d1e;
      }
      while( true ) {
        uVar10 = uVar4 + 1;
        uVar1 = (ushort)uVar10;
        while (uVar5 != uVar12) {
          uVar4 = uVar10 & 0xffff;
          if (uVar4 == uVar9) goto LAB_0c5b9bec;
          uVar10 = uVar4 + 1;
          uVar1 = (ushort)uVar10;
          uVar12 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 1;
        }
        uVar12 = (uint)*pbVar11;
        if (uVar12 == 4) goto LAB_0c5b9d10;
        uVar4 = (uint)uVar1;
        if (uVar4 == uVar9) break;
        pbVar11 = pbVar11 + 1;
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
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  uVar14 = FUN_0c67ddb8(uVar4 % 100,uVar4,(int)((ulonglong)uVar4 * 0x51eb851f >> 0x20),
                        (int)((ulonglong)uVar4 * 0x51eb851f));
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar14;
  uVar14 = FUN_0c67ddb8(uVar4 / 100);
  uVar14 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar14;
  uVar14 = FUN_0c67ddd8(unaff_r11 % 100,(int)((ulonglong)uVar14 >> 0x20),unaff_r11 * 0x51eb851f);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar15 = FUN_0c67ddd8(unaff_r11 / 100);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar3 = FUN_0c5b27d0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb();
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 0x18);
    *(undefined8 *)(unaff_r8 + 4) = uVar14;
    FUN_0c5b63d8();
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar7 = FUN_0c1306b4(*unaff_r8);
    *puVar2 = uVar7;
    iVar3 = unaff_r8[5];
    puVar2[4] = unaff_r8[4];
    puVar2[5] = iVar3;
    puVar2[9] = unaff_r8[9];
    uVar7 = FUN_0c1306b4(unaff_r8[1]);
    puVar2[1] = uVar7;
    uVar7 = FUN_0c1306b4(unaff_r8[2]);
    puVar2[2] = uVar7;
    *(char *)(puVar2 + 8) = (char)unaff_r8[8];
    FUN_0c981584(0x2bfffe,puVar2,0);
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


