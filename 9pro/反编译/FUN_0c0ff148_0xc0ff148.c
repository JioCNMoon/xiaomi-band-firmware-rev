// FUN_0c0ff148 @ 0xc0ff148  (thumb)

void FUN_0c0ff148(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int *unaff_r8;
  int iVar12;
  int unaff_r9;
  int *piVar13;
  uint uVar14;
  int unaff_r11;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  char in_ZR;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [44];
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int *piStack_24;
  
  while (in_ZR == '\0') {
    while (param_3 == (int *)0x0) {
      unaff_r4 = (int *)FUN_0c0fe956();
      if ((*(byte *)(unaff_r4 + 2) & 0xf) != 0) goto LAB_0c0ff104;
      param_3 = (int *)0x2c66164f;
      nfc_tap_pay_success();
    }
    iVar1 = *(int *)(*unaff_r4 + 0x18);
    if (((iVar1 == 0) || ((*(byte *)(iVar1 + 6) & 1) != 0)) ||
       (unaff_r4 = (int *)FUN_0c0fe930(iVar1,*(byte *)(iVar1 + 6) & 1,
                                       *(undefined4 *)(*(int *)(unaff_r5 + 0x10) + 0xa8)),
       unaff_r4 == (int *)0x0)) {
      uVar5 = 0;
LAB_0c0ff0e8:
      *(undefined1 *)(unaff_r6 + 2) = uVar5;
      return;
    }
LAB_0c0ff104:
    param_4 = (int *)(uint)*(byte *)(unaff_r4 + 2);
    if (((uint)param_4 & 0xf) == 6) {
      FUN_0c0fe38a();
      return;
    }
    if (param_4 == (int *)0x45) {
      param_3 = (int *)wxpay_bind_token(*unaff_r4);
      param_4 = (int *)((uint)*(byte *)(param_3 + 2) << 0x1c);
      if (param_4 != (int *)0x0) {
        iVar1 = param_3[1];
        *unaff_r6 = *param_3;
        unaff_r6[1] = iVar1;
        uVar5 = (undefined1)param_3[2];
        goto LAB_0c0ff0e8;
      }
    }
    else {
      param_3 = (int *)0x0;
    }
    unaff_r9 = unaff_r9 + -1;
    in_ZR = unaff_r9 == 0;
  }
  uVar18 = FUN_0c0fa220();
  piVar15 = (int *)uVar18;
  iVar1 = (int)unaff_r4 + -0x66;
  if (unaff_r6 == (int *)0x0) {
LAB_0c0ff1ae:
    if (((iVar1 < 0) && ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a) < 0)) &&
       (piVar15 = unaff_r4, (*(byte *)(*unaff_r8 + 5) & 0x18) != 0)) {
LAB_0c0ff1c6:
      wxpay_key_time(piVar15,unaff_r11);
    }
    return;
  }
  puVar16 = (undefined4 *)auStack_30;
  iStack_2c = 2000;
  piVar2 = (int *)((ulonglong)uVar18 >> 0x20);
  piStack_24 = unaff_r4;
  do {
    piVar13 = piVar2;
    if (param_5 == (int *)0x0) {
      piVar2 = (int *)FUN_0c0fe956(piVar15,piVar13,1);
      if ((*(byte *)(piVar2 + 2) & 0xf) == 0) {
        nfc_tap_pay_success(piVar15,piVar13,0x2c66164f);
        piVar3 = extraout_r1;
        goto LAB_0c0ff26a;
      }
    }
    else {
      unaff_r11 = *piVar13;
      iVar1 = *(int *)(unaff_r11 + 0x18);
      if (((iVar1 == 0) || ((int)((uint)*(byte *)(iVar1 + 6) << 0x1e) < 0)) ||
         (piVar2 = (int *)FUN_0c0fe930(iVar1,1,*(undefined4 *)(piVar15[4] + 0xac)),
         piVar2 == (int *)0x0)) {
        if ((char)param_5[2] == ' ') {
          param_5 = (int *)FUN_0c0fa26c(piVar15,unaff_r11,param_3);
        }
        iVar1 = param_4[1];
        *param_5 = *param_4;
        param_5[1] = iVar1;
        *(char *)(param_5 + 2) = (char)param_4[2];
        *(undefined1 *)(unaff_r11 + 6) = 0;
        iVar1 = (uint)*(byte *)(param_4 + 2) << 0x19;
        unaff_r4 = piVar15;
        unaff_r8 = param_4;
        goto LAB_0c0ff1ae;
      }
    }
    if ((*(byte *)(piVar2 + 2) & 0xf) == 6) {
      piVar3 = (int *)piVar15[3];
      iVar1 = piVar2[1];
      *piVar3 = *piVar2;
      piVar3[1] = iVar1;
      *(char *)(piVar3 + 2) = (char)piVar2[2];
      iVar1 = piVar13[1];
      piVar3[4] = *piVar13;
      piVar3[5] = iVar1;
      *(char *)(piVar3 + 6) = (char)piVar13[2];
      iVar1 = param_3[1];
      piVar3[8] = *param_3;
      piVar3[9] = iVar1;
      *(char *)(piVar3 + 10) = (char)param_3[2];
      iVar1 = param_4[1];
      piVar3[0xc] = *param_4;
      piVar3[0xd] = iVar1;
      *(char *)(piVar3 + 0xe) = (char)param_4[2];
      piVar15[3] = (int)(piVar3 + 0x10);
      if ((*(ushort *)(piVar15[5] + 0x22) & 6) == 0) {
        nfc_tap_pay_fail(piVar15);
        return;
      }
LAB_0c0ff26a:
      FUN_0c0fa1a0(piVar15,piVar3,0);
      return;
    }
    if (*(byte *)(piVar2 + 2) == 0x45) {
      param_5 = (int *)wxpay_bind_token(*piVar2,param_3);
      if ((*(byte *)(param_5 + 2) & 0xf) != 0) {
        iVar1 = param_4[1];
        *param_5 = *param_4;
        param_5[1] = iVar1;
        bVar6 = *(byte *)(param_4 + 2);
        *(byte *)(param_5 + 2) = bVar6;
        if (-1 < (int)((uint)bVar6 << 0x19)) {
          return;
        }
        unaff_r11 = *piVar2;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a)) {
          return;
        }
        if ((*(byte *)(*param_4 + 5) & 0x18) == 0) {
          return;
        }
        goto LAB_0c0ff1c6;
      }
    }
    else {
      param_5 = (int *)0x0;
    }
    uVar18 = CONCAT44(param_4,param_5);
    iStack_2c = iStack_2c + -1;
  } while (iStack_2c != 0);
  uVar17 = 0xc0ff2c3;
  uVar19 = FUN_0c0fa220(piVar15,0x2c64b376);
  puVar10 = (undefined1 *)((longlong)uVar19 >> 0x39);
  puVar11 = puVar10;
  piVar3 = piVar13;
  if (piVar2 == (int *)0x0) goto LAB_0c0ff328;
  piVar3 = (int *)0x16;
  puVar16 = (undefined4 *)auStack_88;
  puVar11 = auStack_80;
  piStack_54 = piVar15;
  piStack_50 = param_5;
  piStack_4c = piVar2;
  puStack_48 = puVar10;
  piStack_44 = param_4;
  piStack_40 = piVar13;
  piStack_3c = param_3;
  iStack_38 = unaff_r11;
  uStack_34 = uVar17;
  uVar18 = uVar19;
  do {
    iVar12 = (int)uVar18;
    iVar1 = *(int *)(iVar12 + 0xc);
    if ((*(byte *)(iVar1 + -0x18) & 0xf) - 3 < 2) {
      bVar6 = *(byte *)(iVar1 + -8) & 0xf;
      if (bVar6 != 4) {
        if (bVar6 != 3) goto LAB_0c0ff32e;
        FUN_0c0fe628(iVar12,iVar1 + -0x10);
      }
      cVar4 = *(char *)(iVar1 + -8);
      uVar7 = (uint)*(byte *)(iVar1 + -0x18);
      if ((cVar4 == 'D') && (*(char *)(*(int *)(iVar1 + -0x10) + 7) == '\0')) {
        if ((uVar7 & 0xf) == 3) {
          uVar19 = CONCAT44(iVar1 + -0x20,iVar12);
LAB_0c0ff328:
          FUN_0c0fe628((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        }
        goto LAB_0c0ff348;
      }
LAB_0c0ff384:
      if ((uVar7 == 0x44) && (*(char *)(*(int *)(iVar1 + -0x20) + 7) == '\0')) {
        *(char *)(iVar1 + -0x18) = cVar4;
        *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(iVar1 + -0x10);
        *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar1 + -0xc);
        goto LAB_0c0ff348;
      }
      iVar9 = 1;
      iVar8 = *(int *)(iVar1 + -0x10);
      piVar15 = (int *)(iVar1 + -0x20);
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar14 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar14 = *(uint *)(iVar8 + 0xc);
      }
      for (; iVar9 < (int)((ulonglong)uVar18 >> 0x20); iVar9 = iVar9 + 1) {
        if ((*(byte *)(piVar15 + 2) & 0xf) != 4) {
          if ((*(byte *)(piVar15 + 2) & 0xf) != 3) break;
          FUN_0c0fe628(iVar12,piVar15);
        }
        iVar8 = *piVar15;
        piVar15 = piVar15 + -4;
        if (*(char *)(iVar8 + 4) == '\x04') {
          uVar7 = (uint)*(byte *)(iVar8 + 7);
        }
        else {
          uVar7 = *(uint *)(iVar8 + 0xc);
        }
        if (~uVar14 <= uVar7) {
          FUN_0c0fa220(iVar12,0x2c64b3ad);
        }
        uVar14 = uVar14 + uVar7;
      }
      if (uVar14 < 0x29) {
        FUN_0c0fe452(iVar1,iVar9,puVar11);
        iVar12 = start_nfc_reminder(iVar12,puVar11,uVar14);
      }
      else {
        iVar12 = FUN_0c0f9e2c(iVar12,uVar14);
        FUN_0c0fe452(iVar1,iVar9,iVar12 + 0x10);
      }
      piVar15 = (int *)(iVar1 + iVar9 * -0x10);
      *piVar15 = iVar12;
      *(byte *)(piVar15 + 2) = *(byte *)(iVar12 + 4) | 0x40;
    }
    else {
LAB_0c0ff32e:
      uVar14 = iVar1 - 0x20;
      *puVar16 = piVar3;
      uVar7 = uVar14;
      iVar9 = FUN_0c0fe992(iVar12,uVar14,iVar1 - 0x10U);
      if (iVar9 == 0) {
        cVar4 = -0x5f;
        if ((*(byte *)(iVar1 + -0x18) & 0xf) - 3 < 2) {
          uVar14 = iVar1 - 0x10U;
        }
        nfc_tap_pay_success(iVar12,uVar14);
        goto LAB_0c0ff384;
      }
LAB_0c0ff348:
      iVar9 = 2;
    }
    iVar1 = (int)uVar18;
    iVar12 = (int)((ulonglong)uVar18 >> 0x20) - (iVar9 + -1);
    uVar18 = CONCAT44(iVar12,iVar1);
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (1 - iVar9) * 0x10;
    if (iVar12 < 2) {
      return;
    }
  } while( true );
}


