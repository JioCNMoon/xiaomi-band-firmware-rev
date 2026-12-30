// FUN_0c63f484 @ 0xc63f484  (thumb)

undefined4 FUN_0c63f484(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  uint uVar7;
  int in_r12;
  uint in_lr;
  byte in_CY;
  
  *(uint *)(unaff_r7 + 0x10) = param_3 + in_lr;
  *(uint *)(unaff_r7 + 0x14) =
       param_4 + in_r12 + (uint)in_CY + ((int)in_lr >> 0x1f) + (uint)CARRY4(param_3,in_lr);
  FUN_0c130d20();
  iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
  if (-1 < iVar3) {
    FUN_0c229650();
  }
  if ((int)(*unaff_r10 << 0x1f) < 0) {
    if (unaff_r9 < 0x2c) {
      *unaff_r10 = *unaff_r10 & 0xfffffffe;
      FUN_0c130d20(6,0x2cc0f6a0);
      FUN_0c63d450(1);
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
      FUN_0c142194(unaff_r7 + 0x10);
      uVar7 = *(uint *)(unaff_r7 + 0x10);
      iVar3 = *(int *)(unaff_r7 + 0x14) +
              ((((*(int *)(unaff_r7 + 0x14) << 5 | uVar7 >> 0x1b) - *(int *)(unaff_r7 + 0x14)) -
               (uint)(uVar7 * 0x20 < uVar7)) * 0x200 | uVar7 * 0x1f >> 0x17) +
              (uint)CARRY4(uVar7 * 0x3e00,uVar7);
      uVar1 = *(int *)(unaff_r7 + 0x18) / 1000;
      *(uint *)(unaff_r7 + 0x10) = uVar7 * 1000000 + uVar1;
      *(uint *)(unaff_r7 + 0x14) =
           *(int *)(unaff_r7 + 0x14) +
           (((iVar3 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar3) -
           (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
           ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar1);
      *(float *)(unaff_r7 + 0x18) = (float)(longlong)unaff_r9;
      FUN_0c130d20(1,0x2cc0f538);
      iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
      if (-1 < iVar3) {
        FUN_0c229650();
      }
    }
    FUN_0c130d20(6,0x2cc0f6d8);
  }
  piVar5 = (int *)*unaff_r11;
  uRam20125732 = 0;
  iVar3 = piVar5[2];
  if (unaff_r9 < iVar3) {
    if ((*unaff_r10 & 2) != 0) {
      uRam20125732 = 0;
      return 1;
    }
    *unaff_r10 = *unaff_r10 | 2;
    FUN_0c63d450(0);
    FUN_0c345200(0);
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    FUN_0c142194(unaff_r7 + 0x10);
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 0x14);
    iVar3 = iVar6 + ((((iVar6 << 5 | uVar7 >> 0x1b) - iVar6) - (uint)(uVar7 * 0x20 < uVar7)) * 0x200
                    | uVar7 * 0x1f >> 0x17) + (uint)CARRY4(uVar7 * 0x3e00,uVar7);
    uVar1 = *(int *)(unaff_r7 + 0x18) / 1000;
    *(uint *)(unaff_r7 + 0x10) = uVar7 * 1000000 + uVar1;
    *(uint *)(unaff_r7 + 0x14) =
         iVar6 + (((iVar3 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar3) -
                 (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar1);
    *(float *)(unaff_r7 + 0x18) = (float)(longlong)unaff_r9;
    FUN_0c130d20(1,0x2cc0f538);
    iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
    if (-1 < iVar3) {
      FUN_0c229650();
    }
    FUN_0c130d20(1,0x2cc0f718);
    return 1;
  }
  if (piVar5[10] <= unaff_r9) {
    if ((*unaff_r10 & 1) != 0) {
      uRam20125732 = 0;
      return 1;
    }
    *unaff_r10 = *unaff_r10 | 1;
    FUN_0c63d450(0);
    FUN_0c345200(0);
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    FUN_0c142194(unaff_r7 + 0x10);
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 0x14);
    iVar3 = iVar6 + ((((iVar6 << 5 | uVar7 >> 0x1b) - iVar6) - (uint)(uVar7 * 0x20 < uVar7)) * 0x200
                    | uVar7 * 0x1f >> 0x17) + (uint)CARRY4(uVar7 * 0x3e00,uVar7);
    uVar1 = *(int *)(unaff_r7 + 0x18) / 1000;
    *(uint *)(unaff_r7 + 0x10) = uVar7 * 1000000 + uVar1;
    *(uint *)(unaff_r7 + 0x14) =
         iVar6 + (((iVar3 * 0x40 | uVar7 * 0x3e01 >> 0x1a) - iVar3) -
                 (uint)(uVar7 * 0xf8040 < uVar7 * 0x3e01)) + (uint)CARRY4(uVar7 * 999999,uVar7) +
         ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7 * 1000000,uVar1);
    *(float *)(unaff_r7 + 0x18) = (float)(longlong)unaff_r9;
    FUN_0c130d20(1,0x2cc0f538);
    iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
    if (-1 < iVar3) {
      FUN_0c229650();
    }
    FUN_0c130d20(1,0x2cc0f750);
    return 1;
  }
  iVar6 = *(int *)(unaff_r7 + 4);
  if (iVar6 < 0x2dc6c1) {
    if (cRam200cc428 == '\x02') {
      FUN_0c130d20(1,0x2cc0f7c4);
      unaff_r6 = 7;
    }
    else {
      unaff_r6 = 0xf;
    }
  }
  else {
    if (iVar6 < 0x408b70) {
      if (iVar6 < 4100000) {
        if ((*piVar5 <= unaff_r9) && (unaff_r9 < iVar3)) {
          unaff_r6 = piVar5[1];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        if (unaff_r9 < piVar5[2]) {
          if (unaff_r9 < piVar5[4]) goto LAB_0c63f17a;
LAB_0c63f76c:
          if (unaff_r9 < piVar5[6]) {
            unaff_r6 = piVar5[5];
            unaff_r8 = (uint)bRam20125734;
            cRam20125733 = '\0';
            goto LAB_0c63f57c;
          }
        }
        else {
          if (piVar5[4] <= unaff_r9) goto LAB_0c63f76c;
          unaff_r6 = piVar5[3];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f17a:
          if (unaff_r9 < piVar5[6]) goto LAB_0c63f57c;
        }
        if (piVar5[8] <= unaff_r9) {
LAB_0c63f588:
          if (piVar5[10] <= unaff_r9) goto FUN_0c63f1a0;
          goto LAB_0c63f590;
        }
        unaff_r8 = (uint)bRam20125734;
        unaff_r6 = piVar5[7];
        if (*(int *)(unaff_r5 + 0x10) == piVar5[9]) {
LAB_0c63f7a4:
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
      }
      else {
        if ((*piVar5 <= unaff_r9) && (unaff_r9 < iVar3)) {
          unaff_r6 = piVar5[1];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        iVar3 = *unaff_r11;
        if (unaff_r9 < *(int *)(iVar3 + 8)) {
          if (unaff_r9 < *(int *)(iVar3 + 0x10)) goto LAB_0c63f532;
LAB_0c63f7da:
          if (*(int *)(iVar3 + 0x18) <= unaff_r9) goto LAB_0c63f538;
          unaff_r6 = *(uint *)(iVar3 + 0x14);
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f578:
          piVar5 = (int *)*unaff_r11;
LAB_0c63f57c:
          if (unaff_r9 < piVar5[8]) goto FUN_0c63f1a0;
          goto LAB_0c63f588;
        }
        if (*(int *)(iVar3 + 0x10) <= unaff_r9) goto LAB_0c63f7da;
        unaff_r6 = *(uint *)(iVar3 + 0xc);
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f532:
        if (unaff_r9 < *(int *)(iVar3 + 0x18)) goto LAB_0c63f578;
LAB_0c63f538:
        if (*(int *)(iVar3 + 0x20) <= unaff_r9) {
          piVar5 = (int *)*unaff_r11;
          goto LAB_0c63f588;
        }
        unaff_r6 = *(uint *)(iVar3 + 0x1c);
        unaff_r8 = (uint)bRam20125734;
        if (*(int *)(unaff_r5 + 0x10) != *(int *)(iVar3 + 0x24)) {
          if (cRam20125733 != '\0') {
            FUN_0c130d20(6,0x2cc0f784,*(undefined4 *)(unaff_r7 + 4));
            if (cRam200cc428 == '\x02') {
              unaff_r6 = 0x1b;
            }
            else if (cRam200cc428 == '\x01') {
              unaff_r6 = 0x70;
            }
            goto LAB_0c63f578;
          }
          goto FUN_0c63f1a0;
        }
LAB_0c63f59a:
        cRam20125733 = '\0';
      }
    }
    else {
      if ((*piVar5 <= unaff_r9) && (unaff_r9 < iVar3)) {
        unaff_r6 = piVar5[1];
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
      }
      iVar3 = *unaff_r11;
      if (unaff_r9 < *(int *)(iVar3 + 8)) {
        if (unaff_r9 < *(int *)(iVar3 + 0x10)) goto LAB_0c63f5d8;
LAB_0c63f7b2:
        if (unaff_r9 < *(int *)(iVar3 + 0x18)) {
          unaff_r6 = *(uint *)(iVar3 + 0x14);
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
          goto LAB_0c63f61c;
        }
LAB_0c63f5de:
        if (unaff_r9 < *(int *)(iVar3 + 0x20)) {
          unaff_r6 = *(uint *)(iVar3 + 0x1c);
          unaff_r8 = (uint)bRam20125734;
          if (*(int *)(unaff_r5 + 0x10) == *(int *)(iVar3 + 0x24)) goto LAB_0c63f7a4;
          cRam20125733 = '\x01';
          FUN_0c130d20(6,0x2cc0f7e4,*(undefined4 *)(unaff_r7 + 4));
          if (cRam200cc428 == '\x02') {
            unaff_r6 = 0x1b;
          }
          else if (cRam200cc428 == '\x01') {
            unaff_r6 = 0x70;
          }
          goto LAB_0c63f61c;
        }
        piVar5 = (int *)*unaff_r11;
      }
      else {
        if (*(int *)(iVar3 + 0x10) <= unaff_r9) goto LAB_0c63f7b2;
        unaff_r6 = *(uint *)(iVar3 + 0xc);
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f5d8:
        if (*(int *)(iVar3 + 0x18) <= unaff_r9) goto LAB_0c63f5de;
LAB_0c63f61c:
        piVar5 = (int *)*unaff_r11;
        if (unaff_r9 < piVar5[8]) goto FUN_0c63f1a0;
      }
      if (unaff_r9 < piVar5[10]) {
LAB_0c63f590:
        unaff_r8 = (uint)bRam20125734;
        unaff_r6 = piVar5[9];
        goto LAB_0c63f59a;
      }
    }
FUN_0c63f1a0:
    if (cRam20125748 != '\0') {
      if (cRam200cc428 == '\x02') {
        uRam20125744 = 0x13;
      }
      else if (cRam200cc428 == '\x01') {
        uRam20125744 = 0x50;
      }
      FUN_0c130d20(6,0x2cc0ef64);
      unaff_r6 = uRam20125744;
    }
  }
  if (*(uint *)(unaff_r5 + 0x10) == unaff_r6) goto LAB_0c63f1d0;
  if ((*(uint *)(unaff_r5 + 0x10) == *(uint *)(*unaff_r11 + 0x24)) &&
     (*(uint *)(*unaff_r11 + 0x1c) == unaff_r6)) {
    if (unaff_r9 < 0x28) {
      if (cRam200cc428 == '\x02') {
        uVar4 = 0x2cc0f81c;
        goto LAB_0c63f750;
      }
      if (cRam200cc428 == '\x01') {
        uVar4 = 0x2cc0f81c;
        uVar2 = 1;
        goto LAB_0c63f4e6;
      }
    }
  }
  else if (cRam200cc428 == '\x02') {
    uVar4 = 0x2cc0f85c;
LAB_0c63f750:
    FUN_0c130d20(1,uVar4);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 + 1) * 8 & 0xffff);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  else if (cRam200cc428 == '\x01') {
    uVar2 = 6;
    uVar4 = 0x2cc0f85c;
LAB_0c63f4e6:
    FUN_0c130d20(uVar2,uVar4);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 & 0x7fff) << 1);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
LAB_0c63f1d0:
  if (*(uint *)(unaff_r5 + 0x18) != unaff_r8) {
    FUN_0c130d20(1,0x2cc0f89c);
    sport_sort(unaff_r8);
    *(uint *)(unaff_r5 + 0x18) = unaff_r8;
  }
  if (cRam20125748 == '\0') {
    FUN_0c63d450(1);
  }
  else {
    FUN_0c130d20(6,0x2cc0f8e0);
  }
  return 1;
}


