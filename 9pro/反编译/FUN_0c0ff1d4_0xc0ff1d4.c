// FUN_0c0ff1d4 @ 0xc0ff1d4  (thumb)

void FUN_0c0ff1d4(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r5;
  int iVar6;
  int unaff_r7;
  undefined1 *puVar7;
  int *unaff_r8;
  int iVar8;
  int *unaff_r9;
  int *piVar9;
  int *unaff_r10;
  uint uVar10;
  int unaff_r11;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [44];
  
  while ((-1 < (int)(param_3 << 0x1e) &&
         (piVar1 = (int *)FUN_0c0fe930(param_1,1,*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0xac)),
         piVar9 = unaff_r9, piVar1 != (int *)0x0))) {
    while( true ) {
      unaff_r9 = piVar1;
      if ((*(byte *)(unaff_r9 + 2) & 0xf) == 6) {
        piVar1 = *(int **)(unaff_r4 + 0xc);
        iVar4 = unaff_r9[1];
        *piVar1 = *unaff_r9;
        piVar1[1] = iVar4;
        *(char *)(piVar1 + 2) = (char)unaff_r9[2];
        iVar4 = piVar9[1];
        piVar1[4] = *piVar9;
        piVar1[5] = iVar4;
        *(char *)(piVar1 + 6) = (char)piVar9[2];
        iVar4 = unaff_r10[1];
        piVar1[8] = *unaff_r10;
        piVar1[9] = iVar4;
        *(char *)(piVar1 + 10) = (char)unaff_r10[2];
        iVar4 = unaff_r8[1];
        piVar1[0xc] = *unaff_r8;
        piVar1[0xd] = iVar4;
        *(char *)(piVar1 + 0xe) = (char)unaff_r8[2];
        *(int **)(unaff_r4 + 0xc) = piVar1 + 0x10;
        if ((*(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) & 6) == 0) {
          nfc_tap_pay_fail();
          return;
        }
        goto LAB_0c0ff26a;
      }
      if (*(byte *)(unaff_r9 + 2) == 0x45) {
        unaff_r5 = (int *)wxpay_bind_token(*unaff_r9);
        if ((*(byte *)(unaff_r5 + 2) & 0xf) != 0) {
          iVar4 = unaff_r8[1];
          *unaff_r5 = *unaff_r8;
          unaff_r5[1] = iVar4;
          bVar3 = *(byte *)(unaff_r8 + 2);
          *(byte *)(unaff_r5 + 2) = bVar3;
          if (-1 < (int)((uint)bVar3 << 0x19)) {
            return;
          }
          if (-1 < (int)((uint)*(byte *)(*unaff_r9 + 5) << 0x1a)) {
            return;
          }
          if ((*(byte *)(*unaff_r8 + 5) & 0x18) == 0) {
            return;
          }
          goto LAB_0c0ff1c6;
        }
      }
      else {
        unaff_r5 = (int *)0x0;
      }
      iVar4 = *(int *)(unaff_r7 + 4) + -1;
      *(int *)(unaff_r7 + 4) = iVar4;
      if (iVar4 == 0) {
        uVar12 = FUN_0c0fa220();
        puVar7 = (undefined1 *)((longlong)uVar12 >> 0x39);
        puVar11 = (undefined4 *)register0x00000054;
        if (unaff_r9 == (int *)0x0) goto LAB_0c0ff328;
        piVar9 = (int *)0x16;
        puVar11 = (undefined4 *)auStack_58;
        puVar7 = auStack_50;
        goto LAB_0c0ff2dc;
      }
      if (unaff_r5 != (int *)0x0) break;
      piVar1 = (int *)FUN_0c0fe956();
      piVar9 = unaff_r9;
      if ((*(byte *)(piVar1 + 2) & 0xf) == 0) {
        nfc_tap_pay_success();
LAB_0c0ff26a:
        FUN_0c0fa1a0();
        return;
      }
    }
    unaff_r11 = *unaff_r9;
    param_1 = *(int *)(unaff_r11 + 0x18);
    if (param_1 == 0) break;
    param_3 = (uint)*(byte *)(param_1 + 6);
  }
  if ((char)unaff_r5[2] == ' ') {
    unaff_r5 = (int *)FUN_0c0fa26c();
  }
  iVar4 = unaff_r8[1];
  *unaff_r5 = *unaff_r8;
  unaff_r5[1] = iVar4;
  *(char *)(unaff_r5 + 2) = (char)unaff_r8[2];
  *(undefined1 *)(unaff_r11 + 6) = 0;
  if ((((int)((uint)*(byte *)(unaff_r8 + 2) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*unaff_r8 + 5) & 0x18) != 0)) {
LAB_0c0ff1c6:
    wxpay_key_time();
  }
  return;
LAB_0c0ff2dc:
  unaff_r8 = (int *)((ulonglong)uVar12 >> 0x20);
  unaff_r5 = (int *)uVar12;
  iVar4 = unaff_r5[3];
  if ((*(byte *)(iVar4 + -0x18) & 0xf) - 3 < 2) {
    bVar3 = *(byte *)(iVar4 + -8) & 0xf;
    if (bVar3 != 4) {
      if (bVar3 != 3) goto LAB_0c0ff32e;
      FUN_0c0fe628(unaff_r5,iVar4 + -0x10);
    }
    cVar2 = *(char *)(iVar4 + -8);
    uVar5 = (uint)*(byte *)(iVar4 + -0x18);
    if ((cVar2 == 'D') && (*(char *)(*(int *)(iVar4 + -0x10) + 7) == '\0')) {
      if ((uVar5 & 0xf) == 3) {
        uVar12 = CONCAT44(iVar4 + -0x20,unaff_r5);
LAB_0c0ff328:
        FUN_0c0fe628((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uVar12 = CONCAT44(unaff_r8,unaff_r5);
      }
      goto LAB_0c0ff348;
    }
LAB_0c0ff384:
    if ((uVar5 == 0x44) && (*(char *)(*(int *)(iVar4 + -0x20) + 7) == '\0')) {
      *(char *)(iVar4 + -0x18) = cVar2;
      *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(iVar4 + -0x10);
      *(undefined4 *)(iVar4 + -0x1c) = *(undefined4 *)(iVar4 + -0xc);
      goto LAB_0c0ff348;
    }
    iVar6 = 1;
    iVar8 = *(int *)(iVar4 + -0x10);
    piVar1 = (int *)(iVar4 + -0x20);
    if (*(char *)(iVar8 + 4) == '\x04') {
      uVar10 = (uint)*(byte *)(iVar8 + 7);
    }
    else {
      uVar10 = *(uint *)(iVar8 + 0xc);
    }
    for (; iVar6 < (int)unaff_r8; iVar6 = iVar6 + 1) {
      if ((*(byte *)(piVar1 + 2) & 0xf) != 4) {
        if ((*(byte *)(piVar1 + 2) & 0xf) != 3) break;
        FUN_0c0fe628(unaff_r5,piVar1);
      }
      iVar8 = *piVar1;
      piVar1 = piVar1 + -4;
      if (*(char *)(iVar8 + 4) == '\x04') {
        uVar5 = (uint)*(byte *)(iVar8 + 7);
      }
      else {
        uVar5 = *(uint *)(iVar8 + 0xc);
      }
      if (~uVar10 <= uVar5) {
        FUN_0c0fa220(unaff_r5,0x2c64b3ad);
      }
      uVar10 = uVar10 + uVar5;
    }
    if (uVar10 < 0x29) {
      FUN_0c0fe452(iVar4,iVar6,puVar7);
      iVar8 = start_nfc_reminder(unaff_r5,puVar7,uVar10);
    }
    else {
      iVar8 = FUN_0c0f9e2c(unaff_r5,uVar10);
      FUN_0c0fe452(iVar4,iVar6,iVar8 + 0x10);
    }
    piVar1 = (int *)(iVar4 + iVar6 * -0x10);
    *piVar1 = iVar8;
    *(byte *)(piVar1 + 2) = *(byte *)(iVar8 + 4) | 0x40;
  }
  else {
LAB_0c0ff32e:
    uVar10 = iVar4 - 0x20;
    *puVar11 = piVar9;
    uVar5 = uVar10;
    iVar6 = FUN_0c0fe992(unaff_r5,uVar10,iVar4 - 0x10U);
    if (iVar6 == 0) {
      cVar2 = -0x5f;
      if ((*(byte *)(iVar4 + -0x18) & 0xf) - 3 < 2) {
        uVar10 = iVar4 - 0x10U;
      }
      nfc_tap_pay_success(unaff_r5,uVar10);
      goto LAB_0c0ff384;
    }
LAB_0c0ff348:
    iVar6 = 2;
  }
  iVar4 = (int)uVar12;
  iVar8 = (int)((ulonglong)uVar12 >> 0x20) - (iVar6 + -1);
  uVar12 = CONCAT44(iVar8,iVar4);
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + (1 - iVar6) * 0x10;
  if (iVar8 < 2) {
    return;
  }
  goto LAB_0c0ff2dc;
}


