// FUN_0c812798 @ 0xc812798  (thumb)

undefined4 * FUN_0c812798(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar16;
  undefined4 unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 *puVar17;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      iVar3 = *unaff_r8;
      if (iVar3 != 0) {
        unaff_r7[3] = (int)unaff_r5;
        do {
          if (unaff_r8[2] == iVar3) {
            unaff_r5 = (undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar3 + 4) = unaff_r6;
            goto LAB_0c8127c6;
          }
          iVar3 = *(int *)(iVar3 + 8);
          aod_alarm_cb();
          *unaff_r8 = iVar3;
        } while (iVar3 != 0);
        unaff_r5 = (undefined4 *)unaff_r7[3];
      }
LAB_0c8127c6:
      if (unaff_r8[4] != 0) {
        FUN_0c688864(unaff_r8[4],1);
      }
      FUN_0c688864(unaff_r8,0x14);
    }
    if (unaff_r5 == unaff_r11) {
      piVar16 = (int *)unaff_r7[2];
      puVar17 = (undefined4 *)unaff_r7[1];
      puVar1 = unaff_r11;
      do {
        FUN_0c688864(puVar1,*unaff_r7 - (int)puVar1);
        do {
          unaff_r7[5] = (int)(unaff_r7 + 8);
          pcVar11 = (char *)unaff_r7[6];
          unaff_r7[0xb] = unaff_r7[7];
          pcVar8 = pcVar11 + unaff_r7[7];
          unaff_r7[8] = (int)pcVar11;
          unaff_r7[9] = (int)pcVar11;
          unaff_r7[10] = (int)pcVar8;
          pcVar12 = pcVar11;
          if (pcVar11 != pcVar8) {
            cVar7 = *pcVar11;
            pcVar4 = pcVar11;
            pcVar12 = pcVar8;
            if (cVar7 == -0x11) {
              pcVar4 = pcVar11 + 1;
              unaff_r7[8] = (int)pcVar4;
              if (pcVar8 == pcVar4) goto LAB_0c812524;
              cVar7 = pcVar11[1];
            }
            pcVar11 = pcVar4;
            if (cVar7 == -0x45) {
              pcVar11 = pcVar4 + 1;
              unaff_r7[8] = (int)pcVar11;
              if (pcVar8 == pcVar11) goto LAB_0c812524;
              cVar7 = pcVar4[1];
            }
            pcVar12 = pcVar11;
            if (cVar7 == -0x41) {
              unaff_r7[8] = (int)(pcVar11 + 1);
              pcVar12 = pcVar11 + 1;
            }
          }
LAB_0c812524:
          unaff_r7[0xd] = 0;
          unaff_r7[0xe] = 0;
          unaff_r7[0xf] = 0;
          unaff_r7[0x10] = 0;
          *(undefined1 *)(unaff_r7 + 0x12) = 0;
          unaff_r7[0x13] = 0;
          iVar3 = unaff_r4[6];
          unaff_r7[0x11] = 0x100;
          piVar2 = unaff_r7 + 8;
          unaff_r7[0xc] = iVar3;
          if (pcVar12 == pcVar8) {
LAB_0c8125ca:
            cVar7 = (char)unaff_r7[0x12];
            if (cVar7 == '\0') {
LAB_0c812844:
              iVar3 = (int)pcVar12 - piVar2[1];
              uVar6 = 1;
LAB_0c81284a:
              unaff_r7[0x13] = iVar3;
              unaff_r4[0xd] = iVar3;
              *(undefined1 *)(unaff_r7 + 0x12) = uVar6;
              unaff_r7[0xf] = unaff_r7[0xe];
              *(undefined1 *)(unaff_r4 + 0xc) = uVar6;
            }
            else {
LAB_0c8125d4:
              iVar3 = unaff_r7[0xe];
              *(char *)(unaff_r4 + 0xc) = cVar7;
              unaff_r7[0xf] = iVar3;
              unaff_r4[0xd] = unaff_r7[0x13];
            }
LAB_0c8125e0:
            aod_alarm_cb(unaff_r4[8]);
            iVar3 = unaff_r7[0xe];
            unaff_r4[8] = 0;
            unaff_r4[9] = 0;
            unaff_r4[10] = 0;
            aod_alarm_cb(iVar3);
            if (unaff_r7[0xd] != 0) {
              FUN_0c688864(unaff_r7[0xd],1);
            }
            *puVar17 = unaff_r4;
            puVar17[1] = unaff_r10;
            if (piVar16 == (int *)0x0) goto LAB_0c812462;
            iVar3 = *piVar16;
            goto joined_r0x0c81260a;
          }
          while( true ) {
            uVar9 = (uint)(byte)(*pcVar12 - 9);
            if (0x17 < uVar9) break;
            if ((-0x800014 >> uVar9) << 0x1f < 0) {
              cVar7 = (char)unaff_r7[0x12];
              if (cVar7 != '\0') goto LAB_0c8125d4;
              goto LAB_0c812562;
            }
            *piVar2 = (int)(pcVar12 + 1);
            piVar2 = (int *)unaff_r7[5];
            pcVar12 = (char *)*piVar2;
            if (pcVar12 == (char *)piVar2[2]) goto LAB_0c8125ca;
          }
          cVar7 = (char)unaff_r7[0x12];
          if (cVar7 != '\0') goto LAB_0c8125d4;
          if (*pcVar12 == '\0') goto LAB_0c812844;
LAB_0c812562:
          FUN_0c811bec();
          if ((char)unaff_r7[0x12] != '\0') {
            iVar3 = unaff_r7[0x13];
            *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
            iVar15 = unaff_r7[0xe];
            unaff_r4[0xd] = iVar3;
            unaff_r7[0xf] = iVar15;
            goto LAB_0c8125e0;
          }
          puVar1 = (undefined4 *)unaff_r7[5];
          pcVar12 = (char *)*puVar1;
          if (pcVar12 != (char *)puVar1[2]) {
            do {
              uVar9 = (uint)(byte)(*pcVar12 - 9);
              if (0x17 < uVar9) {
                cVar7 = (char)unaff_r7[0x12];
                if (cVar7 != '\0') goto LAB_0c8125d4;
                if (*pcVar12 == '\0') goto LAB_0c812682;
LAB_0c81259a:
                iVar3 = (int)pcVar12 - puVar1[1];
                uVar6 = 2;
                goto LAB_0c81284a;
              }
              if ((-0x800014 >> uVar9) << 0x1f < 0) {
                cVar7 = (char)unaff_r7[0x12];
                if (cVar7 == '\0') goto LAB_0c81259a;
                goto LAB_0c8125d4;
              }
              *puVar1 = pcVar12 + 1;
              puVar1 = (undefined4 *)unaff_r7[5];
              pcVar12 = (char *)*puVar1;
            } while (pcVar12 != (char *)puVar1[2]);
          }
          cVar7 = (char)unaff_r7[0x12];
          if (cVar7 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
          puVar1 = (undefined4 *)0x0;
          iVar3 = unaff_r4[9];
          unaff_r7[0xf] = unaff_r7[0xe];
          puVar13 = (undefined4 *)(iVar3 - unaff_r4[8]);
          unaff_r4[0xd] = unaff_r7[0x13];
          *(undefined1 *)(unaff_r4 + 0xc) = 0;
          if (puVar13 == (undefined4 *)0x10) {
            puVar13 = (undefined4 *)(iVar3 + -0x10);
            unaff_r4[9] = puVar13;
            if (unaff_r4 != puVar13) {
              uVar5 = *(undefined4 *)(iVar3 + -0xc);
              uVar10 = *(undefined4 *)(iVar3 + -8);
              uVar14 = *(undefined4 *)(iVar3 + -4);
              *unaff_r4 = *puVar13;
              unaff_r4[1] = uVar5;
              unaff_r4[2] = uVar10;
              unaff_r4[3] = uVar14;
              *(undefined2 *)(iVar3 + -2) = 0;
              goto LAB_0c8125e0;
            }
          }
          else {
            FUN_0c124180(0x2cc8eadc,0x872,0);
          }
          FUN_0c124180(0x2cc8eadc,0x2f5);
          *(undefined4 **)(iVar3 + 0x1c) = unaff_r11;
          *(undefined4 **)(iVar3 + 0x20) = puVar13;
          *unaff_r7 = *(int *)(iVar3 + 0x24);
          *(int *)(iVar3 + 0x24) = unaff_r7[2];
        } while (puVar1 == (undefined4 *)0x0);
      } while( true );
    }
    unaff_r5 = unaff_r5 + -1;
    unaff_r8 = (int *)*unaff_r5;
    *unaff_r5 = unaff_r6;
    in_ZR = unaff_r8 == (int *)0x0;
  } while( true );
joined_r0x0c81260a:
  if (iVar3 == 0) {
    iVar3 = piVar16[4];
joined_r0x0c81263c:
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,1);
    }
    FUN_0c688864(piVar16,0x14);
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return puVar17;
  }
  if (iVar3 == piVar16[2]) {
    *(undefined4 *)(iVar3 + 4) = 0;
    iVar3 = piVar16[4];
    goto joined_r0x0c81263c;
  }
  iVar3 = *(int *)(iVar3 + 8);
  aod_alarm_cb();
  *piVar16 = iVar3;
  goto joined_r0x0c81260a;
}


