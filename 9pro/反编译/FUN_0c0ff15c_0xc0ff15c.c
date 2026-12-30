// FUN_0c0ff15c @ 0xc0ff15c  (thumb)

void FUN_0c0ff15c(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int *extraout_r1;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int unaff_r11;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [44];
  int iStack_54;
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
  
  puVar12 = (undefined4 *)auStack_30;
  iStack_2c = 2000;
  do {
    piVar11 = param_2;
    if (param_5 == (int *)0x0) {
      param_2 = (int *)FUN_0c0fe956(param_1,piVar11,1);
      if ((*(byte *)(param_2 + 2) & 0xf) == 0) {
        nfc_tap_pay_success(param_1,piVar11,0x2c66164f);
        piVar2 = extraout_r1;
        goto LAB_0c0ff26a;
      }
    }
    else {
      unaff_r11 = *piVar11;
      iVar1 = *(int *)(unaff_r11 + 0x18);
      if (((iVar1 == 0) || ((int)((uint)*(byte *)(iVar1 + 6) << 0x1e) < 0)) ||
         (param_2 = (int *)FUN_0c0fe930(iVar1,1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac)),
         param_2 == (int *)0x0)) {
        if ((char)param_5[2] == ' ') {
          param_5 = (int *)FUN_0c0fa26c(param_1,unaff_r11,param_3);
        }
        iVar1 = param_4[1];
        *param_5 = *param_4;
        param_5[1] = iVar1;
        *(char *)(param_5 + 2) = (char)param_4[2];
        *(undefined1 *)(unaff_r11 + 6) = 0;
        if (-1 < (int)((uint)*(byte *)(param_4 + 2) << 0x19)) {
          return;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a)) {
          return;
        }
        bVar4 = *(byte *)(*param_4 + 5);
        goto joined_r0x0c0ff1c2;
      }
    }
    if ((*(byte *)(param_2 + 2) & 0xf) == 6) {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar1 = param_2[1];
      *piVar2 = *param_2;
      piVar2[1] = iVar1;
      *(char *)(piVar2 + 2) = (char)param_2[2];
      iVar1 = piVar11[1];
      piVar2[4] = *piVar11;
      piVar2[5] = iVar1;
      *(char *)(piVar2 + 6) = (char)piVar11[2];
      iVar1 = param_3[1];
      piVar2[8] = *param_3;
      piVar2[9] = iVar1;
      *(char *)(piVar2 + 10) = (char)param_3[2];
      iVar1 = param_4[1];
      piVar2[0xc] = *param_4;
      piVar2[0xd] = iVar1;
      *(char *)(piVar2 + 0xe) = (char)param_4[2];
      *(int **)(param_1 + 0xc) = piVar2 + 0x10;
      if ((*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 6) == 0) {
        nfc_tap_pay_fail(param_1);
        return;
      }
LAB_0c0ff26a:
      FUN_0c0fa1a0(param_1,piVar2,0);
      return;
    }
    if (*(byte *)(param_2 + 2) == 0x45) {
      param_5 = (int *)wxpay_bind_token(*param_2,param_3);
      if ((*(byte *)(param_5 + 2) & 0xf) != 0) {
        iVar1 = param_4[1];
        *param_5 = *param_4;
        param_5[1] = iVar1;
        bVar4 = *(byte *)(param_4 + 2);
        *(byte *)(param_5 + 2) = bVar4;
        if (-1 < (int)((uint)bVar4 << 0x19)) {
          return;
        }
        unaff_r11 = *param_2;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a)) {
          return;
        }
        bVar4 = *(byte *)(*param_4 + 5);
joined_r0x0c0ff1c2:
        if ((bVar4 & 0x18) == 0) {
          return;
        }
        wxpay_key_time(param_1,unaff_r11);
        return;
      }
    }
    else {
      param_5 = (int *)0x0;
    }
    iStack_2c = iStack_2c + -1;
  } while (iStack_2c != 0);
  uVar13 = 0xc0ff2c3;
  uVar14 = FUN_0c0fa220(param_1,0x2c64b376);
  puVar7 = (undefined1 *)((longlong)uVar14 >> 0x39);
  puVar8 = puVar7;
  piVar2 = piVar11;
  if (param_2 == (int *)0x0) goto LAB_0c0ff328;
  piVar2 = (int *)0x16;
  puVar12 = (undefined4 *)auStack_88;
  puVar8 = auStack_80;
  iStack_54 = param_1;
  piStack_50 = param_5;
  piStack_4c = param_2;
  puStack_48 = puVar7;
  piStack_44 = param_4;
  piStack_40 = piVar11;
  piStack_3c = param_3;
  iStack_38 = unaff_r11;
  uStack_34 = uVar13;
  do {
    param_4 = (int *)((ulonglong)uVar14 >> 0x20);
    param_5 = (int *)uVar14;
    iVar1 = param_5[3];
    if ((*(byte *)(iVar1 + -0x18) & 0xf) - 3 < 2) {
      bVar4 = *(byte *)(iVar1 + -8) & 0xf;
      if (bVar4 != 4) {
        if (bVar4 != 3) goto LAB_0c0ff32e;
        FUN_0c0fe628(param_5,iVar1 + -0x10);
      }
      cVar3 = *(char *)(iVar1 + -8);
      uVar5 = (uint)*(byte *)(iVar1 + -0x18);
      if ((cVar3 == 'D') && (*(char *)(*(int *)(iVar1 + -0x10) + 7) == '\0')) {
        if ((uVar5 & 0xf) == 3) {
          uVar14 = CONCAT44(iVar1 + -0x20,param_5);
LAB_0c0ff328:
          FUN_0c0fe628((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
          uVar14 = CONCAT44(param_4,param_5);
        }
        goto LAB_0c0ff348;
      }
LAB_0c0ff384:
      if ((uVar5 == 0x44) && (*(char *)(*(int *)(iVar1 + -0x20) + 7) == '\0')) {
        *(char *)(iVar1 + -0x18) = cVar3;
        *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(iVar1 + -0x10);
        *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(iVar1 + -0xc);
        goto LAB_0c0ff348;
      }
      iVar6 = 1;
      iVar9 = *(int *)(iVar1 + -0x10);
      piVar11 = (int *)(iVar1 + -0x20);
      if (*(char *)(iVar9 + 4) == '\x04') {
        uVar10 = (uint)*(byte *)(iVar9 + 7);
      }
      else {
        uVar10 = *(uint *)(iVar9 + 0xc);
      }
      for (; iVar6 < (int)param_4; iVar6 = iVar6 + 1) {
        if ((*(byte *)(piVar11 + 2) & 0xf) != 4) {
          if ((*(byte *)(piVar11 + 2) & 0xf) != 3) break;
          FUN_0c0fe628(param_5,piVar11);
        }
        iVar9 = *piVar11;
        piVar11 = piVar11 + -4;
        if (*(char *)(iVar9 + 4) == '\x04') {
          uVar5 = (uint)*(byte *)(iVar9 + 7);
        }
        else {
          uVar5 = *(uint *)(iVar9 + 0xc);
        }
        if (~uVar10 <= uVar5) {
          FUN_0c0fa220(param_5,0x2c64b3ad);
        }
        uVar10 = uVar10 + uVar5;
      }
      if (uVar10 < 0x29) {
        FUN_0c0fe452(iVar1,iVar6,puVar8);
        iVar9 = start_nfc_reminder(param_5,puVar8,uVar10);
      }
      else {
        iVar9 = FUN_0c0f9e2c(param_5,uVar10);
        FUN_0c0fe452(iVar1,iVar6,iVar9 + 0x10);
      }
      piVar11 = (int *)(iVar1 + iVar6 * -0x10);
      *piVar11 = iVar9;
      *(byte *)(piVar11 + 2) = *(byte *)(iVar9 + 4) | 0x40;
    }
    else {
LAB_0c0ff32e:
      uVar10 = iVar1 - 0x20;
      *puVar12 = piVar2;
      uVar5 = uVar10;
      iVar6 = FUN_0c0fe992(param_5,uVar10,iVar1 - 0x10U);
      if (iVar6 == 0) {
        cVar3 = -0x5f;
        if ((*(byte *)(iVar1 + -0x18) & 0xf) - 3 < 2) {
          uVar10 = iVar1 - 0x10U;
        }
        nfc_tap_pay_success(param_5,uVar10);
        goto LAB_0c0ff384;
      }
LAB_0c0ff348:
      iVar6 = 2;
    }
    iVar1 = (int)uVar14;
    iVar9 = (int)((ulonglong)uVar14 >> 0x20) - (iVar6 + -1);
    uVar14 = CONCAT44(iVar9,iVar1);
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + (1 - iVar6) * 0x10;
    if (iVar9 < 2) {
      return;
    }
  } while( true );
}


