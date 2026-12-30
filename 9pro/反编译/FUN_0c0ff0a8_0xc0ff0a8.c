// FUN_0c0ff0a8 @ 0xc0ff0a8  (thumb)

void FUN_0c0ff0a8(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int unaff_r11;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [44];
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  int iStack_54;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_28;
  
  iVar14 = 2000;
LAB_0c0ff0be:
  do {
    piVar16 = param_2;
    if (param_5 == (int *)0x0) {
      param_2 = (int *)FUN_0c0fe956(param_1,piVar16);
      if ((*(byte *)(param_2 + 2) & 0xf) == 0) {
        param_5 = (int *)0x2c66164f;
        nfc_tap_pay_success(param_1,piVar16);
        goto LAB_0c0ff0be;
      }
    }
    else {
      iVar13 = *(int *)(*piVar16 + 0x18);
      if (((iVar13 == 0) || ((*(byte *)(iVar13 + 6) & 1) != 0)) ||
         (param_2 = (int *)FUN_0c0fe930(iVar13,*(byte *)(iVar13 + 6) & 1,
                                        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa8)),
         param_2 == (int *)0x0)) {
        uVar4 = 0;
        goto LAB_0c0ff0e8;
      }
    }
    piVar6 = (int *)(uint)*(byte *)(param_2 + 2);
    if (((uint)piVar6 & 0xf) == 6) {
      FUN_0c0fe38a(param_1,param_2,piVar16,param_3);
      return;
    }
    if (piVar6 == (int *)0x45) {
      param_5 = (int *)wxpay_bind_token(*param_2,param_3);
      piVar6 = (int *)((uint)*(byte *)(param_5 + 2) << 0x1c);
      if (piVar6 != (int *)0x0) {
        iVar14 = param_5[1];
        *param_4 = *param_5;
        param_4[1] = iVar14;
        uVar4 = (undefined1)param_5[2];
LAB_0c0ff0e8:
        *(undefined1 *)(param_4 + 2) = uVar4;
        return;
      }
    }
    else {
      param_5 = (int *)0x0;
    }
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  uVar19 = FUN_0c0fa220(param_1,0x2c64b34e);
  piVar1 = (int *)((ulonglong)uVar19 >> 0x20);
  piVar9 = (int *)uVar19;
  iVar14 = (int)param_2 + -0x66;
  if (param_4 == (int *)0x0) {
LAB_0c0ff1ae:
    if (((iVar14 < 0) && ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a) < 0)) &&
       (piVar9 = param_2, (*(byte *)(*param_3 + 5) & 0x18) != 0)) {
LAB_0c0ff1c6:
      wxpay_key_time(piVar9,unaff_r11);
    }
    return;
  }
  puVar17 = (undefined4 *)auStack_58;
  iStack_54 = 2000;
  uStack_38 = 0;
  piStack_4c = param_2;
  iStack_48 = param_1;
  piStack_44 = param_4;
  iStack_40 = (int)piVar1 >> 0x19;
  piStack_3c = param_3;
  piStack_34 = piVar16;
  do {
    piVar16 = piVar1;
    if (piStack_28 == (int *)0x0) {
      piVar1 = (int *)FUN_0c0fe956(piVar9,piVar16,1);
      if ((*(byte *)(piVar1 + 2) & 0xf) == 0) {
        nfc_tap_pay_success(piVar9,piVar16,0x2c66164f);
        piVar2 = extraout_r1;
        goto LAB_0c0ff26a;
      }
    }
    else {
      unaff_r11 = *piVar16;
      iVar14 = *(int *)(unaff_r11 + 0x18);
      if (((iVar14 == 0) || ((int)((uint)*(byte *)(iVar14 + 6) << 0x1e) < 0)) ||
         (piVar1 = (int *)FUN_0c0fe930(iVar14,1,*(undefined4 *)(piVar9[4] + 0xac)),
         piVar1 == (int *)0x0)) {
        if ((char)piStack_28[2] == ' ') {
          piStack_28 = (int *)FUN_0c0fa26c(piVar9,unaff_r11,param_5);
        }
        iVar14 = piVar6[1];
        *piStack_28 = *piVar6;
        piStack_28[1] = iVar14;
        *(char *)(piStack_28 + 2) = (char)piVar6[2];
        *(undefined1 *)(unaff_r11 + 6) = 0;
        iVar14 = (uint)*(byte *)(piVar6 + 2) << 0x19;
        param_2 = piVar9;
        param_3 = piVar6;
        goto LAB_0c0ff1ae;
      }
    }
    if ((*(byte *)(piVar1 + 2) & 0xf) == 6) {
      piVar2 = (int *)piVar9[3];
      iVar14 = piVar1[1];
      *piVar2 = *piVar1;
      piVar2[1] = iVar14;
      *(char *)(piVar2 + 2) = (char)piVar1[2];
      iVar14 = piVar16[1];
      piVar2[4] = *piVar16;
      piVar2[5] = iVar14;
      *(char *)(piVar2 + 6) = (char)piVar16[2];
      iVar14 = param_5[1];
      piVar2[8] = *param_5;
      piVar2[9] = iVar14;
      *(char *)(piVar2 + 10) = (char)param_5[2];
      iVar14 = piVar6[1];
      piVar2[0xc] = *piVar6;
      piVar2[0xd] = iVar14;
      *(char *)(piVar2 + 0xe) = (char)piVar6[2];
      piVar9[3] = (int)(piVar2 + 0x10);
      if ((*(ushort *)(piVar9[5] + 0x22) & 6) == 0) {
        nfc_tap_pay_fail(piVar9);
        return;
      }
LAB_0c0ff26a:
      FUN_0c0fa1a0(piVar9,piVar2,0);
      return;
    }
    if (*(byte *)(piVar1 + 2) == 0x45) {
      piStack_28 = (int *)wxpay_bind_token(*piVar1,param_5);
      if ((*(byte *)(piStack_28 + 2) & 0xf) != 0) {
        iVar14 = piVar6[1];
        *piStack_28 = *piVar6;
        piStack_28[1] = iVar14;
        bVar5 = *(byte *)(piVar6 + 2);
        *(byte *)(piStack_28 + 2) = bVar5;
        if (-1 < (int)((uint)bVar5 << 0x19)) {
          return;
        }
        unaff_r11 = *piVar1;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a)) {
          return;
        }
        if ((*(byte *)(*piVar6 + 5) & 0x18) == 0) {
          return;
        }
        goto LAB_0c0ff1c6;
      }
    }
    else {
      piStack_28 = (int *)0x0;
    }
    uVar19 = CONCAT44(piVar6,piStack_28);
    iStack_54 = iStack_54 + -1;
  } while (iStack_54 != 0);
  uVar18 = 0xc0ff2c3;
  uVar20 = FUN_0c0fa220(piVar9,0x2c64b376);
  puVar11 = (undefined1 *)((longlong)uVar20 >> 0x39);
  puVar12 = puVar11;
  piVar2 = piVar16;
  if (piVar1 == (int *)0x0) goto LAB_0c0ff328;
  piVar2 = (int *)0x16;
  puVar17 = (undefined4 *)auStack_b0;
  puVar12 = auStack_a8;
  piStack_7c = piVar9;
  piStack_78 = piStack_28;
  piStack_74 = piVar1;
  puStack_70 = puVar11;
  piStack_6c = piVar6;
  piStack_68 = piVar16;
  piStack_64 = param_5;
  iStack_60 = unaff_r11;
  uStack_5c = uVar18;
  uVar19 = uVar20;
  do {
    iVar13 = (int)uVar19;
    iVar14 = *(int *)(iVar13 + 0xc);
    if ((*(byte *)(iVar14 + -0x18) & 0xf) - 3 < 2) {
      bVar5 = *(byte *)(iVar14 + -8) & 0xf;
      if (bVar5 != 4) {
        if (bVar5 != 3) goto LAB_0c0ff32e;
        FUN_0c0fe628(iVar13,iVar14 + -0x10);
      }
      cVar3 = *(char *)(iVar14 + -8);
      uVar7 = (uint)*(byte *)(iVar14 + -0x18);
      if ((cVar3 == 'D') && (*(char *)(*(int *)(iVar14 + -0x10) + 7) == '\0')) {
        if ((uVar7 & 0xf) == 3) {
          uVar20 = CONCAT44(iVar14 + -0x20,iVar13);
LAB_0c0ff328:
          FUN_0c0fe628((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        }
        goto LAB_0c0ff348;
      }
LAB_0c0ff384:
      if ((uVar7 == 0x44) && (*(char *)(*(int *)(iVar14 + -0x20) + 7) == '\0')) {
        *(char *)(iVar14 + -0x18) = cVar3;
        *(undefined4 *)(iVar14 + -0x20) = *(undefined4 *)(iVar14 + -0x10);
        *(undefined4 *)(iVar14 + -0x1c) = *(undefined4 *)(iVar14 + -0xc);
        goto LAB_0c0ff348;
      }
      iVar10 = 1;
      iVar8 = *(int *)(iVar14 + -0x10);
      piVar16 = (int *)(iVar14 + -0x20);
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar15 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar15 = *(uint *)(iVar8 + 0xc);
      }
      for (; iVar10 < (int)((ulonglong)uVar19 >> 0x20); iVar10 = iVar10 + 1) {
        if ((*(byte *)(piVar16 + 2) & 0xf) != 4) {
          if ((*(byte *)(piVar16 + 2) & 0xf) != 3) break;
          FUN_0c0fe628(iVar13,piVar16);
        }
        iVar8 = *piVar16;
        piVar16 = piVar16 + -4;
        if (*(char *)(iVar8 + 4) == '\x04') {
          uVar7 = (uint)*(byte *)(iVar8 + 7);
        }
        else {
          uVar7 = *(uint *)(iVar8 + 0xc);
        }
        if (~uVar15 <= uVar7) {
          FUN_0c0fa220(iVar13,0x2c64b3ad);
        }
        uVar15 = uVar15 + uVar7;
      }
      if (uVar15 < 0x29) {
        FUN_0c0fe452(iVar14,iVar10,puVar12);
        iVar13 = start_nfc_reminder(iVar13,puVar12,uVar15);
      }
      else {
        iVar13 = FUN_0c0f9e2c(iVar13,uVar15);
        FUN_0c0fe452(iVar14,iVar10,iVar13 + 0x10);
      }
      piVar16 = (int *)(iVar14 + iVar10 * -0x10);
      *piVar16 = iVar13;
      *(byte *)(piVar16 + 2) = *(byte *)(iVar13 + 4) | 0x40;
    }
    else {
LAB_0c0ff32e:
      uVar15 = iVar14 - 0x20;
      *puVar17 = piVar2;
      uVar7 = uVar15;
      iVar10 = FUN_0c0fe992(iVar13,uVar15,iVar14 - 0x10U);
      if (iVar10 == 0) {
        cVar3 = -0x5f;
        if ((*(byte *)(iVar14 + -0x18) & 0xf) - 3 < 2) {
          uVar15 = iVar14 - 0x10U;
        }
        nfc_tap_pay_success(iVar13,uVar15);
        goto LAB_0c0ff384;
      }
LAB_0c0ff348:
      iVar10 = 2;
    }
    iVar14 = (int)uVar19;
    iVar13 = (int)((ulonglong)uVar19 >> 0x20) - (iVar10 + -1);
    uVar19 = CONCAT44(iVar13,iVar14);
    *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) + (1 - iVar10) * 0x10;
    if (iVar13 < 2) {
      return;
    }
  } while( true );
}


