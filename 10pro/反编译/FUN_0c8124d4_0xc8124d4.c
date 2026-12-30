// FUN_0c8124d4 @ 0xc8124d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c8124d4(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  char cVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar20;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[3] = unaff_r4;
    *param_1 = 0x2cda7a84;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  puVar10 = *(undefined4 **)(unaff_r6 + 0x20);
  if (puVar10 < *(undefined4 **)(unaff_r6 + 0x24)) {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = unaff_r5;
      unaff_r5 = (int *)0x0;
    }
    *(undefined4 **)(unaff_r6 + 0x20) = puVar10 + 1;
    goto LAB_0c8124f6;
  }
  puVar20 = *(undefined4 **)(unaff_r6 + 0x1c);
  iVar5 = (int)puVar10 - (int)puVar20;
  uVar12 = (iVar5 >> 2) + 1;
  if (0x3fffffff < uVar12) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = (int)*(undefined4 **)(unaff_r6 + 0x24) - (int)puVar20;
  uVar1 = (int)uVar7 >> 2;
  if (uVar7 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar12) {
      iVar19 = iVar5 + 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        unaff_r7[2] = 0;
        iVar3 = 0;
        goto LAB_0c81271c;
      }
      iVar19 = uVar1 << 3;
    }
  }
  else {
    iVar19 = -4;
  }
  unaff_r7[3] = iVar5;
  iVar3 = FUN_0c689664(iVar19);
  puVar20 = *(undefined4 **)(unaff_r6 + 0x1c);
  puVar10 = *(undefined4 **)(unaff_r6 + 0x20);
  unaff_r7[2] = iVar3 + iVar19;
  iVar5 = unaff_r7[3];
LAB_0c81271c:
  unaff_r11 = (undefined4 *)(iVar3 + iVar5);
  if (unaff_r11 != (undefined4 *)0x0) {
    *(int **)(iVar3 + iVar5) = unaff_r5;
    unaff_r5 = (int *)0x0;
  }
  puVar17 = unaff_r11 + 1;
  unaff_r7[3] = (int)puVar17;
  if (puVar20 == puVar10) goto LAB_0c812882;
  unaff_r7[1] = (int)unaff_r4;
  puVar14 = unaff_r11;
  puVar17 = puVar10;
  do {
    puVar17 = puVar17 + -1;
    uVar6 = *puVar17;
    *puVar17 = 0;
    puVar14 = puVar14 + -1;
    *puVar14 = uVar6;
  } while ((undefined4 *)(((int)unaff_r11 - (int)puVar10) + (int)puVar20) != puVar14);
  uVar12 = (int)puVar10 + (-4 - (int)puVar20);
  puVar10 = *(undefined4 **)(unaff_r6 + 0x1c);
  *(uint *)(unaff_r6 + 0x1c) = ~(uVar12 & 0xfffffffc ^ 3) + (int)unaff_r11;
  unaff_r11 = *(undefined4 **)(unaff_r6 + 0x20);
  *(int *)(unaff_r6 + 0x20) = unaff_r7[3];
  *unaff_r7 = *(int *)(unaff_r6 + 0x24);
  unaff_r4 = (undefined4 *)unaff_r7[1];
  *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
  if (unaff_r11 == puVar10) goto LAB_0c81288e;
  unaff_r7[2] = (int)unaff_r5;
  unaff_r7[1] = (int)unaff_r8;
  do {
    unaff_r11 = unaff_r11 + -1;
    piVar2 = (int *)*unaff_r11;
    *unaff_r11 = 0;
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      if (iVar5 != 0) {
        unaff_r7[3] = (int)unaff_r11;
        do {
          if (piVar2[2] == iVar5) {
            unaff_r11 = (undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar5 + 4) = 0;
            goto LAB_0c8127c6;
          }
          iVar5 = *(int *)(iVar5 + 8);
          aod_alarm_cb();
          *piVar2 = iVar5;
        } while (iVar5 != 0);
        unaff_r11 = (undefined4 *)unaff_r7[3];
      }
LAB_0c8127c6:
      if (piVar2[4] != 0) {
        FUN_0c688864(piVar2[4],1);
      }
      FUN_0c688864(piVar2,0x14);
    }
  } while (unaff_r11 != puVar10);
  unaff_r5 = (int *)unaff_r7[2];
  unaff_r8 = (undefined4 *)unaff_r7[1];
  unaff_r11 = puVar10;
  do {
    FUN_0c688864(puVar10,*unaff_r7 - (int)puVar10);
LAB_0c8124f6:
    do {
      unaff_r7[5] = (int)(unaff_r7 + 8);
      pcVar15 = (char *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pcVar11 = pcVar15 + unaff_r7[7];
      unaff_r7[8] = (int)pcVar15;
      unaff_r7[9] = (int)pcVar15;
      unaff_r7[10] = (int)pcVar11;
      pcVar16 = pcVar15;
      if (pcVar15 != pcVar11) {
        cVar9 = *pcVar15;
        pcVar4 = pcVar15;
        pcVar16 = pcVar11;
        if (cVar9 == -0x11) {
          pcVar4 = pcVar15 + 1;
          unaff_r7[8] = (int)pcVar4;
          if (pcVar11 == pcVar4) goto LAB_0c812524;
          cVar9 = pcVar15[1];
        }
        pcVar15 = pcVar4;
        if (cVar9 == -0x45) {
          pcVar15 = pcVar4 + 1;
          unaff_r7[8] = (int)pcVar15;
          if (pcVar11 == pcVar15) goto LAB_0c812524;
          cVar9 = pcVar4[1];
        }
        pcVar16 = pcVar15;
        if (cVar9 == -0x41) {
          unaff_r7[8] = (int)(pcVar15 + 1);
          pcVar16 = pcVar15 + 1;
        }
      }
LAB_0c812524:
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      *(undefined1 *)(unaff_r7 + 0x12) = 0;
      unaff_r7[0x13] = 0;
      iVar5 = unaff_r4[6];
      unaff_r7[0x11] = 0x100;
      piVar2 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar5;
      if (pcVar16 == pcVar11) {
LAB_0c8125ca:
        cVar9 = (char)unaff_r7[0x12];
        if (cVar9 == '\0') {
LAB_0c812844:
          iVar5 = (int)pcVar16 - piVar2[1];
          uVar8 = 1;
LAB_0c81284a:
          unaff_r7[0x13] = iVar5;
          unaff_r4[0xd] = iVar5;
          *(undefined1 *)(unaff_r7 + 0x12) = uVar8;
          unaff_r7[0xf] = unaff_r7[0xe];
          *(undefined1 *)(unaff_r4 + 0xc) = uVar8;
        }
        else {
LAB_0c8125d4:
          iVar5 = unaff_r7[0xe];
          *(char *)(unaff_r4 + 0xc) = cVar9;
          unaff_r7[0xf] = iVar5;
          unaff_r4[0xd] = unaff_r7[0x13];
        }
LAB_0c8125e0:
        aod_alarm_cb(unaff_r4[8]);
        iVar5 = unaff_r7[0xe];
        unaff_r4[8] = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        aod_alarm_cb(iVar5);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        *unaff_r8 = unaff_r4;
        unaff_r8[1] = unaff_r10;
        if (unaff_r5 == (int *)0x0) goto LAB_0c812462;
        iVar5 = *unaff_r5;
        goto joined_r0x0c81260a;
      }
      while( true ) {
        uVar12 = (uint)(byte)(*pcVar16 - 9);
        if (0x17 < uVar12) break;
        if ((-0x800014 >> uVar12) << 0x1f < 0) {
          cVar9 = (char)unaff_r7[0x12];
          if (cVar9 != '\0') goto LAB_0c8125d4;
          goto LAB_0c812562;
        }
        *piVar2 = (int)(pcVar16 + 1);
        piVar2 = (int *)unaff_r7[5];
        pcVar16 = (char *)*piVar2;
        if (pcVar16 == (char *)piVar2[2]) goto LAB_0c8125ca;
      }
      cVar9 = (char)unaff_r7[0x12];
      if (cVar9 != '\0') goto LAB_0c8125d4;
      if (*pcVar16 == '\0') goto LAB_0c812844;
LAB_0c812562:
      FUN_0c811bec();
      if ((char)unaff_r7[0x12] != '\0') {
        iVar5 = unaff_r7[0x13];
        *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
        iVar19 = unaff_r7[0xe];
        unaff_r4[0xd] = iVar5;
        unaff_r7[0xf] = iVar19;
        goto LAB_0c8125e0;
      }
      puVar10 = (undefined4 *)unaff_r7[5];
      pcVar16 = (char *)*puVar10;
      if (pcVar16 != (char *)puVar10[2]) {
        do {
          uVar12 = (uint)(byte)(*pcVar16 - 9);
          if (0x17 < uVar12) {
            cVar9 = (char)unaff_r7[0x12];
            if (cVar9 != '\0') goto LAB_0c8125d4;
            if (*pcVar16 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar5 = (int)pcVar16 - puVar10[1];
            uVar8 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar12) << 0x1f < 0) {
            cVar9 = (char)unaff_r7[0x12];
            if (cVar9 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar10 = pcVar16 + 1;
          puVar10 = (undefined4 *)unaff_r7[5];
          pcVar16 = (char *)*puVar10;
        } while (pcVar16 != (char *)puVar10[2]);
      }
      cVar9 = (char)unaff_r7[0x12];
      if (cVar9 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
      puVar10 = (undefined4 *)0x0;
      unaff_r6 = unaff_r4[9];
      unaff_r7[0xf] = unaff_r7[0xe];
      puVar17 = (undefined4 *)(unaff_r6 - unaff_r4[8]);
      unaff_r4[0xd] = unaff_r7[0x13];
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
      if (puVar17 == (undefined4 *)0x10) {
        puVar17 = (undefined4 *)(unaff_r6 + -0x10);
        unaff_r4[9] = puVar17;
        if (unaff_r4 != puVar17) {
          uVar6 = *(undefined4 *)(unaff_r6 + -0xc);
          uVar13 = *(undefined4 *)(unaff_r6 + -8);
          uVar18 = *(undefined4 *)(unaff_r6 + -4);
          *unaff_r4 = *puVar17;
          unaff_r4[1] = uVar6;
          unaff_r4[2] = uVar13;
          unaff_r4[3] = uVar18;
          *(undefined2 *)(unaff_r6 + -2) = 0;
          goto LAB_0c8125e0;
        }
      }
      else {
        FUN_0c124180(0x2cc8eadc,0x872,0);
      }
      FUN_0c124180(0x2cc8eadc,0x2f5);
LAB_0c812882:
      *(undefined4 **)(unaff_r6 + 0x1c) = unaff_r11;
      *(undefined4 **)(unaff_r6 + 0x20) = puVar17;
      *unaff_r7 = *(int *)(unaff_r6 + 0x24);
      *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
LAB_0c81288e:
    } while (puVar10 == (undefined4 *)0x0);
  } while( true );
joined_r0x0c81260a:
  if (iVar5 == 0) {
    iVar5 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,1);
    }
    FUN_0c688864(unaff_r5,0x14);
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return unaff_r8;
  }
  if (iVar5 == unaff_r5[2]) {
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar5 = unaff_r5[4];
    goto joined_r0x0c81263c;
  }
  iVar5 = *(int *)(iVar5 + 8);
  aod_alarm_cb();
  *unaff_r5 = iVar5;
  goto joined_r0x0c81260a;
}


