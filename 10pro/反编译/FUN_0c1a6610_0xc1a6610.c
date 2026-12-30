// FUN_0c1a6610 @ 0xc1a6610  (thumb)

undefined4 FUN_0c1a6610(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  short *psVar4;
  ushort *puVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  byte *pbVar10;
  int *piVar11;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar12;
  int iVar13;
  
  if (*(char *)(unaff_r4 + 9) == '\0') {
    iVar13 = 9;
LAB_0c1a67b8:
    iVar3 = iVar13 + 1;
  }
  else {
    if (*(char *)(unaff_r4 + 10) == '\0') {
      iVar13 = 10;
      goto LAB_0c1a67b8;
    }
    if (*(char *)(unaff_r4 + 0xb) == '\0') {
      iVar13 = 0xb;
      goto LAB_0c1a67b8;
    }
    if (*(char *)(unaff_r4 + 0xc) == '\0') {
      iVar13 = 0xc;
      goto LAB_0c1a67b8;
    }
    if (*(char *)(unaff_r4 + 0xd) == '\0') {
      iVar13 = 0xd;
      goto LAB_0c1a67b8;
    }
    iVar13 = 0xe;
    iVar3 = 0xf;
    if (*(char *)(unaff_r4 + 0xe) == '\0') goto LAB_0c1a67b8;
  }
  iVar3 = async_complete_screen_state_change(iVar3,2);
  if (iVar3 == 0) {
FUN_0c1a681a:
    uVar12 = 0xffff8100;
  }
  else {
    pbVar6 = (byte *)(unaff_r4 + -1);
    psVar4 = (short *)(iVar3 + -2);
    pbVar10 = pbVar6 + iVar13;
    do {
      pbVar6 = pbVar6 + 1;
      uVar8 = (uint)*pbVar6;
      if (uVar8 != 5) {
        if (uVar8 == 8) {
          uVar8 = 1;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 4) {
          uVar8 = 2;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 7) {
          uVar8 = 3;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 3) {
          uVar8 = 4;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 0xc) {
          uVar8 = 5;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 6) goto LAB_0c1a66e4;
        if (uVar8 == 2) {
          uVar8 = 7;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 0xb) {
          uVar8 = 8;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 1) {
          uVar8 = 9;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 10) goto LAB_0c1a66e4;
        if (uVar8 == 9) {
          uVar8 = 0xb;
          goto LAB_0c1a66e4;
        }
        if (uVar8 == 0xd) {
          uVar8 = 0xc;
          goto LAB_0c1a66e4;
        }
LAB_0c1a66aa:
        aod_alarm_cb();
        goto LAB_0c1a66ae;
      }
      uVar8 = 0;
LAB_0c1a66e4:
      sVar1 = *(short *)(uVar8 * 0xc + 0x2cce0108);
      if (sVar1 == 0) goto LAB_0c1a66aa;
      psVar4 = psVar4 + 1;
      *psVar4 = sVar1;
    } while (pbVar6 != pbVar10);
    iVar9 = unaff_r5[0x10];
    *(undefined2 *)(iVar3 + iVar13 * 2) = 0;
    *(int *)(iVar9 + 0x48) = iVar3;
    *(undefined1 *)(unaff_r5[0x10] + 10) = 1;
    if ((*(int *)*unaff_r5 != 0x3030303) ||
       (piVar11 = (int *)((int *)*unaff_r5)[0x1e], piVar11 == (int *)0x0)) {
      *(undefined1 *)(unaff_r5[0x10] + 0xb) = 0;
      return unaff_r6;
    }
    iVar13 = *piVar11;
    if (iVar13 != 0) {
      uVar8 = 0;
      piVar7 = piVar11;
      do {
        if ((iVar13 - 3U < 6) && (uVar8 = uVar8 + 4, 0xfffe < uVar8)) goto LAB_0c1a66ae;
        piVar7 = piVar7 + 1;
        iVar13 = *piVar7;
      } while (iVar13 != 0);
      if (1 < uVar8) {
        iVar13 = unaff_r5[0x10];
        uVar12 = async_complete_screen_state_change(1,uVar8 + 2);
        *(undefined4 *)(iVar13 + 0x4c) = uVar12;
        puVar5 = *(ushort **)(unaff_r5[0x10] + 0x4c);
        if (puVar5 != (ushort *)0x0) {
          iVar13 = *piVar11;
          while (iVar13 != 0) {
            while( true ) {
              uVar2 = (ushort)((int)(char)((char)iVar13 + -2) << 8);
              if (5 < iVar13 - 3U) break;
              *puVar5 = uVar2 | 3;
              puVar5[1] = uVar2 | 1;
              piVar11 = piVar11 + 1;
              iVar13 = *piVar11;
              puVar5 = puVar5 + 2;
              if (iVar13 == 0) goto LAB_0c1a67a2;
            }
            piVar11 = piVar11 + 1;
            iVar13 = *piVar11;
          }
LAB_0c1a67a2:
          *puVar5 = 0;
          *(undefined1 *)(unaff_r5[0x10] + 0xb) = 1;
          return unaff_r6;
        }
        goto FUN_0c1a681a;
      }
    }
LAB_0c1a66ae:
    uVar12 = 0xffffa180;
  }
  return uVar12;
}


