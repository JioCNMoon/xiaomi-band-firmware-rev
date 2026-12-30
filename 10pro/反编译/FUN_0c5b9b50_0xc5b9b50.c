// FUN_0c5b9b50 @ 0xc5b9b50  (thumb)

void FUN_0c5b9b50(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_3 < 2) {
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r4 + 8);
    uVar4 = FUN_0c5b6fdc(param_1 + param_2);
    uVar5 = *(uint *)(unaff_r7 + 0x14);
    if (0xfefe < uVar4 - 0x100) {
      uVar12 = 0;
      do {
        if (uVar5 <= (uVar12 & 0xffff)) goto LAB_0c5b9bec;
        pbVar11 = unaff_r5 + uVar12;
        uVar12 = uVar12 + 1;
      } while (uVar4 != *pbVar11);
      if (*(int *)(unaff_r10 * 0x88 + unaff_r7 + 0xf4) == 0) {
        iVar6 = FUN_0c5b65fc();
      }
      else {
LAB_0c5b9e90:
        iVar6 = FUN_0c5b65fc();
      }
      goto LAB_0c5b9d1e;
    }
    if (uVar5 != 0) {
      uVar12 = 0;
      do {
        if (((uint)*unaff_r5 == uVar4 >> 8) && ((uint)unaff_r5[1] == (uVar4 & 0xff)))
        goto LAB_0c5b9e90;
        uVar12 = uVar12 + 1 & 0xffff;
        unaff_r5 = unaff_r5 + 1;
      } while (uVar12 != uVar5);
    }
  }
  else {
    *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 8);
    uVar4 = FUN_0c5b6fdc(param_1 + param_2);
    uVar5 = FUN_0c5b6fdc(*(int *)(unaff_r7 + 8) + unaff_r7 + 0xdf);
    iVar6 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbee484);
    uVar12 = *(uint *)(unaff_r7 + 0x10);
    if (iVar6 == 0) {
LAB_0c5b9cb2:
      if (uVar12 != 0) {
        uVar9 = 0;
        do {
          if ((*(uint *)(unaff_r10 * 0x88 + unaff_r7 + 0xa8) < uVar9) && (uVar4 == unaff_r5[uVar9]))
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
          if (iVar6 != 0) goto LAB_0c5b9bba;
          pbVar11 = unaff_r5 + uVar4;
          do {
            if ((uVar5 == *pbVar11) && (pbVar11[1] == 4)) goto LAB_0c5b9d10;
            uVar4 = uVar4 + 1 & 0xffff;
            pbVar11 = pbVar11 + 1;
          } while (uVar4 != uVar12);
        }
      }
    }
    else {
      *(int *)(unaff_r7 + 0xc) = iVar6;
      *(uint *)(unaff_r7 + 0x10) = uVar12;
      iVar7 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      uVar12 = *(uint *)(unaff_r7 + 0x10);
      if (iVar7 == 0) goto LAB_0c5b9cb2;
      uVar9 = 0;
      do {
        uVar10 = uVar9 & 0xffff;
        if (uVar12 <= uVar10) {
          uVar10 = 0;
          break;
        }
        pbVar11 = unaff_r5 + uVar9;
        uVar9 = uVar9 + 1;
      } while (uVar4 != *pbVar11);
      uVar4 = uVar10 + 1 & 0xffff;
      if (uVar12 <= uVar4) goto LAB_0c5b9bec;
LAB_0c5b9bba:
      *(uint *)(unaff_r7 + 0x10) = uVar12;
      iVar6 = func_0x0c4c9518(*(undefined4 *)(unaff_r7 + 0x14),0x2cbe9dec);
      uVar12 = (uint)unaff_r5[uVar4];
      uVar9 = *(uint *)(unaff_r7 + 0x10);
      pbVar11 = unaff_r5 + uVar4 + 1;
      if (iVar6 != 0) {
        while (uVar12 != uVar5) {
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar4 == uVar9) goto LAB_0c5b9bec;
          uVar12 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 1;
        }
LAB_0c5b9d10:
        iVar6 = FUN_0c5b65fc();
        goto LAB_0c5b9d1e;
      }
      while( true ) {
        uVar4 = uVar4 + 1;
        uVar1 = (ushort)uVar4;
        while (uVar5 != uVar12) {
          if ((uVar4 & 0xffff) == uVar9) goto LAB_0c5b9bec;
          uVar4 = (uVar4 & 0xffff) + 1;
          uVar1 = (ushort)uVar4;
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
  }
LAB_0c5b9bec:
  iVar6 = 0;
LAB_0c5b9d1e:
  FUN_0c130d20(4,0x2cbee71c,0x2cbe9948,0x2cd3fe1c);
  FUN_0c130d20(4,0x2cbee750,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee770,0x2cbe9948,0x2cd3fe84);
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  uVar13 = FUN_0c67ddb8(uVar4 % 100,uVar4,(int)((ulonglong)uVar4 * 0x51eb851f >> 0x20),
                        (int)((ulonglong)uVar4 * 0x51eb851f));
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x47ae147b,0x3f847ae1);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar13;
  uVar13 = FUN_0c67ddb8(uVar4 / 100);
  uVar13 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar13,
                      (int)((ulonglong)uVar13 >> 0x20));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar13;
  uVar13 = FUN_0c67ddd8(iVar6 % 100,(int)((ulonglong)uVar13 >> 0x20),iVar6 * 0x51eb851f);
  uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar14 = FUN_0c67ddd8(iVar6 / 100);
  uVar13 = fusion_center_subscribe_all
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                      (int)((ulonglong)uVar14 >> 0x20));
  FUN_0c130d20(4,0x2cbee794,0x2cbe9948,0x2cd3fe84);
  FUN_0c130d20(4,0x2cbee7b8,0x2cbe9948,0x2cd3fe84);
  iVar6 = FUN_0c5b27d0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  if (iVar6 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fe84);
    aod_alarm_cb();
  }
  else {
    *(undefined8 *)(unaff_r8 + 6) = *(undefined8 *)(unaff_r7 + 0x18);
    *(undefined8 *)(unaff_r8 + 4) = uVar13;
    FUN_0c5b63d8();
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    uVar3 = FUN_0c1306b4(*unaff_r8);
    *puVar2 = uVar3;
    iVar6 = unaff_r8[5];
    puVar2[4] = unaff_r8[4];
    puVar2[5] = iVar6;
    puVar2[9] = unaff_r8[9];
    uVar3 = FUN_0c1306b4(unaff_r8[1]);
    puVar2[1] = uVar3;
    uVar3 = FUN_0c1306b4(unaff_r8[2]);
    puVar2[2] = uVar3;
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


