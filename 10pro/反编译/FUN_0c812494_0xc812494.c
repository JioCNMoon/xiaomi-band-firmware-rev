// FUN_0c812494 @ 0xc812494  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c812494(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  char cVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r11;
  undefined4 *puVar21;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[4] = unaff_r5;
    puVar2[0xb] = 0x400;
    *(undefined2 *)((int)puVar2 + 0xe) = 3;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 0xc) = 0;
    puVar2[0xd] = 0;
    if (unaff_r5 == (int *)0x0) {
      puVar3 = (undefined4 *)FUN_0c689664(0x14);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[2] = 0;
        puVar3[3] = 0;
        *puVar3 = 0;
        puVar3[4] = 0;
        puVar3[1] = 0x10000;
      }
      puVar2[4] = puVar3;
      puVar2[5] = puVar3;
    }
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[3] = puVar2;
    *puVar3 = 0x2cda7a84;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  puVar12 = *(undefined4 **)(unaff_r6 + 0x20);
  if (puVar12 < *(undefined4 **)(unaff_r6 + 0x24)) {
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = unaff_r5;
      unaff_r5 = (int *)0x0;
    }
    *(undefined4 **)(unaff_r6 + 0x20) = puVar12 + 1;
    goto LAB_0c8124f6;
  }
  puVar21 = *(undefined4 **)(unaff_r6 + 0x1c);
  iVar7 = (int)puVar12 - (int)puVar21;
  uVar14 = (iVar7 >> 2) + 1;
  if (0x3fffffff < uVar14) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = (int)*(undefined4 **)(unaff_r6 + 0x24) - (int)puVar21;
  uVar1 = (int)uVar9 >> 2;
  if (uVar9 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar14) {
      iVar20 = iVar7 + 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        unaff_r7[2] = 0;
        iVar5 = 0;
        goto LAB_0c81271c;
      }
      iVar20 = uVar1 << 3;
    }
  }
  else {
    iVar20 = -4;
  }
  unaff_r7[3] = iVar7;
  iVar5 = FUN_0c689664(iVar20);
  puVar21 = *(undefined4 **)(unaff_r6 + 0x1c);
  puVar12 = *(undefined4 **)(unaff_r6 + 0x20);
  unaff_r7[2] = iVar5 + iVar20;
  iVar7 = unaff_r7[3];
LAB_0c81271c:
  unaff_r11 = (undefined4 *)(iVar5 + iVar7);
  if (unaff_r11 != (undefined4 *)0x0) {
    *(int **)(iVar5 + iVar7) = unaff_r5;
    unaff_r5 = (int *)0x0;
  }
  puVar18 = unaff_r11 + 1;
  unaff_r7[3] = (int)puVar18;
  if (puVar21 == puVar12) goto LAB_0c812882;
  unaff_r7[1] = (int)puVar2;
  puVar18 = unaff_r11;
  puVar2 = puVar12;
  do {
    puVar2 = puVar2 + -1;
    uVar8 = *puVar2;
    *puVar2 = 0;
    puVar18 = puVar18 + -1;
    *puVar18 = uVar8;
  } while ((undefined4 *)(((int)unaff_r11 - (int)puVar12) + (int)puVar21) != puVar18);
  uVar14 = (int)puVar12 + (-4 - (int)puVar21);
  puVar12 = *(undefined4 **)(unaff_r6 + 0x1c);
  *(uint *)(unaff_r6 + 0x1c) = ~(uVar14 & 0xfffffffc ^ 3) + (int)unaff_r11;
  unaff_r11 = *(undefined4 **)(unaff_r6 + 0x20);
  *(int *)(unaff_r6 + 0x20) = unaff_r7[3];
  *unaff_r7 = *(int *)(unaff_r6 + 0x24);
  puVar2 = (undefined4 *)unaff_r7[1];
  *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
  if (unaff_r11 == puVar12) goto LAB_0c81288e;
  unaff_r7[2] = (int)unaff_r5;
  unaff_r7[1] = (int)unaff_r8;
  do {
    unaff_r11 = unaff_r11 + -1;
    piVar4 = (int *)*unaff_r11;
    *unaff_r11 = 0;
    if (piVar4 != (int *)0x0) {
      iVar7 = *piVar4;
      if (iVar7 != 0) {
        unaff_r7[3] = (int)unaff_r11;
        do {
          if (piVar4[2] == iVar7) {
            unaff_r11 = (undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar7 + 4) = 0;
            goto LAB_0c8127c6;
          }
          iVar7 = *(int *)(iVar7 + 8);
          aod_alarm_cb();
          *piVar4 = iVar7;
        } while (iVar7 != 0);
        unaff_r11 = (undefined4 *)unaff_r7[3];
      }
LAB_0c8127c6:
      if (piVar4[4] != 0) {
        FUN_0c688864(piVar4[4],1);
      }
      FUN_0c688864(piVar4,0x14);
    }
  } while (unaff_r11 != puVar12);
  unaff_r5 = (int *)unaff_r7[2];
  unaff_r8 = (undefined4 *)unaff_r7[1];
  unaff_r11 = puVar12;
  do {
    FUN_0c688864(puVar12,*unaff_r7 - (int)puVar12);
LAB_0c8124f6:
    do {
      unaff_r7[5] = (int)(unaff_r7 + 8);
      pcVar16 = (char *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pcVar13 = pcVar16 + unaff_r7[7];
      unaff_r7[8] = (int)pcVar16;
      unaff_r7[9] = (int)pcVar16;
      unaff_r7[10] = (int)pcVar13;
      pcVar17 = pcVar16;
      if (pcVar16 != pcVar13) {
        cVar11 = *pcVar16;
        pcVar6 = pcVar16;
        pcVar17 = pcVar13;
        if (cVar11 == -0x11) {
          pcVar6 = pcVar16 + 1;
          unaff_r7[8] = (int)pcVar6;
          if (pcVar13 == pcVar6) goto LAB_0c812524;
          cVar11 = pcVar16[1];
        }
        pcVar16 = pcVar6;
        if (cVar11 == -0x45) {
          pcVar16 = pcVar6 + 1;
          unaff_r7[8] = (int)pcVar16;
          if (pcVar13 == pcVar16) goto LAB_0c812524;
          cVar11 = pcVar6[1];
        }
        pcVar17 = pcVar16;
        if (cVar11 == -0x41) {
          unaff_r7[8] = (int)(pcVar16 + 1);
          pcVar17 = pcVar16 + 1;
        }
      }
LAB_0c812524:
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      *(undefined1 *)(unaff_r7 + 0x12) = 0;
      unaff_r7[0x13] = 0;
      iVar7 = puVar2[6];
      unaff_r7[0x11] = 0x100;
      piVar4 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar7;
      if (pcVar17 == pcVar13) {
LAB_0c8125ca:
        cVar11 = (char)unaff_r7[0x12];
        if (cVar11 == '\0') {
LAB_0c812844:
          iVar7 = (int)pcVar17 - piVar4[1];
          uVar10 = 1;
LAB_0c81284a:
          unaff_r7[0x13] = iVar7;
          puVar2[0xd] = iVar7;
          *(undefined1 *)(unaff_r7 + 0x12) = uVar10;
          unaff_r7[0xf] = unaff_r7[0xe];
          *(undefined1 *)(puVar2 + 0xc) = uVar10;
        }
        else {
LAB_0c8125d4:
          iVar7 = unaff_r7[0xe];
          *(char *)(puVar2 + 0xc) = cVar11;
          unaff_r7[0xf] = iVar7;
          puVar2[0xd] = unaff_r7[0x13];
        }
LAB_0c8125e0:
        aod_alarm_cb(puVar2[8]);
        iVar7 = unaff_r7[0xe];
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar2[10] = 0;
        aod_alarm_cb(iVar7);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        *unaff_r8 = puVar2;
        unaff_r8[1] = puVar3;
        if (unaff_r5 == (int *)0x0) goto LAB_0c812462;
        iVar7 = *unaff_r5;
        goto joined_r0x0c81260a;
      }
      while( true ) {
        uVar14 = (uint)(byte)(*pcVar17 - 9);
        if (0x17 < uVar14) break;
        if ((-0x800014 >> uVar14) << 0x1f < 0) {
          cVar11 = (char)unaff_r7[0x12];
          if (cVar11 != '\0') goto LAB_0c8125d4;
          goto LAB_0c812562;
        }
        *piVar4 = (int)(pcVar17 + 1);
        piVar4 = (int *)unaff_r7[5];
        pcVar17 = (char *)*piVar4;
        if (pcVar17 == (char *)piVar4[2]) goto LAB_0c8125ca;
      }
      cVar11 = (char)unaff_r7[0x12];
      if (cVar11 != '\0') goto LAB_0c8125d4;
      if (*pcVar17 == '\0') goto LAB_0c812844;
LAB_0c812562:
      FUN_0c811bec();
      if ((char)unaff_r7[0x12] != '\0') {
        iVar7 = unaff_r7[0x13];
        *(char *)(puVar2 + 0xc) = (char)unaff_r7[0x12];
        iVar20 = unaff_r7[0xe];
        puVar2[0xd] = iVar7;
        unaff_r7[0xf] = iVar20;
        goto LAB_0c8125e0;
      }
      puVar12 = (undefined4 *)unaff_r7[5];
      pcVar17 = (char *)*puVar12;
      if (pcVar17 != (char *)puVar12[2]) {
        do {
          uVar14 = (uint)(byte)(*pcVar17 - 9);
          if (0x17 < uVar14) {
            cVar11 = (char)unaff_r7[0x12];
            if (cVar11 != '\0') goto LAB_0c8125d4;
            if (*pcVar17 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar7 = (int)pcVar17 - puVar12[1];
            uVar10 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar14) << 0x1f < 0) {
            cVar11 = (char)unaff_r7[0x12];
            if (cVar11 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar12 = pcVar17 + 1;
          puVar12 = (undefined4 *)unaff_r7[5];
          pcVar17 = (char *)*puVar12;
        } while (pcVar17 != (char *)puVar12[2]);
      }
      cVar11 = (char)unaff_r7[0x12];
      if (cVar11 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
      puVar12 = (undefined4 *)0x0;
      unaff_r6 = puVar2[9];
      unaff_r7[0xf] = unaff_r7[0xe];
      puVar18 = (undefined4 *)(unaff_r6 - puVar2[8]);
      puVar2[0xd] = unaff_r7[0x13];
      *(undefined1 *)(puVar2 + 0xc) = 0;
      if (puVar18 == (undefined4 *)0x10) {
        puVar18 = (undefined4 *)(unaff_r6 + -0x10);
        puVar2[9] = puVar18;
        if (puVar2 != puVar18) {
          uVar8 = *(undefined4 *)(unaff_r6 + -0xc);
          uVar15 = *(undefined4 *)(unaff_r6 + -8);
          uVar19 = *(undefined4 *)(unaff_r6 + -4);
          *puVar2 = *puVar18;
          puVar2[1] = uVar8;
          puVar2[2] = uVar15;
          puVar2[3] = uVar19;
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
      *(undefined4 **)(unaff_r6 + 0x20) = puVar18;
      *unaff_r7 = *(int *)(unaff_r6 + 0x24);
      *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
LAB_0c81288e:
    } while (puVar12 == (undefined4 *)0x0);
  } while( true );
joined_r0x0c81260a:
  if (iVar7 == 0) {
    iVar7 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar7 != 0) {
      FUN_0c688864(iVar7,1);
    }
    FUN_0c688864(unaff_r5,0x14);
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return unaff_r8;
  }
  if (iVar7 == unaff_r5[2]) {
    *(undefined4 *)(iVar7 + 4) = 0;
    iVar7 = unaff_r5[4];
    goto joined_r0x0c81263c;
  }
  iVar7 = *(int *)(iVar7 + 8);
  aod_alarm_cb();
  *unaff_r5 = iVar7;
  goto joined_r0x0c81260a;
}


