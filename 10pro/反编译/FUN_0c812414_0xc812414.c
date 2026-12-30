// FUN_0c812414 @ 0xc812414  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c812414(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 uVar11;
  char cVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 *unaff_r4;
  uint uVar21;
  byte *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r11;
  undefined4 *puVar22;
  
  *unaff_r4 = unaff_r11;
  unaff_r4[1] = unaff_r11;
  unaff_r4[2] = unaff_r11;
  iVar2 = FUN_0c81e094();
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[10],unaff_r7[8] & 0xfffffffe);
  }
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc9b8d4,0x2cc9b8c0,0xc5);
    *unaff_r8 = 0;
    unaff_r8[1] = 0;
    goto LAB_0c812462;
  }
  if ((*unaff_r5 & 1) == 0) {
    uVar21 = (uint)(*unaff_r5 >> 1);
  }
  else {
    uVar21 = *(uint *)(unaff_r5 + 4);
  }
  piVar3 = (int *)FUN_0c689664(0x14);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[1] = uVar21 + 1;
    *piVar3 = 0;
    piVar3[4] = 0;
  }
  puVar4 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[3] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[4] = piVar3;
    puVar4[0xb] = 0x400;
    *(undefined2 *)((int)puVar4 + 0xe) = 3;
    puVar4[2] = 0;
    *(undefined1 *)(puVar4 + 0xc) = 0;
    puVar4[0xd] = 0;
    if (piVar3 == (int *)0x0) {
      puVar5 = (undefined4 *)FUN_0c689664(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
        *puVar5 = 0;
        puVar5[4] = 0;
        puVar5[1] = 0x10000;
      }
      puVar4[4] = puVar5;
      puVar4[5] = puVar5;
    }
  }
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[3] = puVar4;
    *puVar5 = 0x2cda7a84;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  puVar13 = *(undefined4 **)(unaff_r6 + 0x20);
  if (puVar13 < *(undefined4 **)(unaff_r6 + 0x24)) {
    if (puVar13 != (undefined4 *)0x0) {
      *puVar13 = piVar3;
      piVar3 = (int *)0x0;
    }
    *(undefined4 **)(unaff_r6 + 0x20) = puVar13 + 1;
    goto LAB_0c8124f6;
  }
  puVar22 = *(undefined4 **)(unaff_r6 + 0x1c);
  iVar2 = (int)puVar13 - (int)puVar22;
  uVar21 = (iVar2 >> 2) + 1;
  if (0x3fffffff < uVar21) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar10 = (int)*(undefined4 **)(unaff_r6 + 0x24) - (int)puVar22;
  uVar1 = (int)uVar10 >> 2;
  if (uVar10 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar21) {
      iVar20 = iVar2 + 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        unaff_r7[2] = 0;
        iVar7 = 0;
        goto LAB_0c81271c;
      }
      iVar20 = uVar1 << 3;
    }
  }
  else {
    iVar20 = -4;
  }
  unaff_r7[3] = iVar2;
  iVar7 = FUN_0c689664(iVar20);
  puVar22 = *(undefined4 **)(unaff_r6 + 0x1c);
  puVar13 = *(undefined4 **)(unaff_r6 + 0x20);
  unaff_r7[2] = iVar7 + iVar20;
  iVar2 = unaff_r7[3];
LAB_0c81271c:
  unaff_r11 = (undefined4 *)(iVar7 + iVar2);
  if (unaff_r11 != (undefined4 *)0x0) {
    *(int **)(iVar7 + iVar2) = piVar3;
    piVar3 = (int *)0x0;
  }
  puVar18 = unaff_r11 + 1;
  unaff_r7[3] = (int)puVar18;
  if (puVar22 == puVar13) goto LAB_0c812882;
  unaff_r7[1] = (int)puVar4;
  puVar18 = unaff_r11;
  puVar4 = puVar13;
  do {
    puVar4 = puVar4 + -1;
    uVar9 = *puVar4;
    *puVar4 = 0;
    puVar18 = puVar18 + -1;
    *puVar18 = uVar9;
  } while ((undefined4 *)(((int)unaff_r11 - (int)puVar13) + (int)puVar22) != puVar18);
  uVar21 = (int)puVar13 + (-4 - (int)puVar22);
  puVar13 = *(undefined4 **)(unaff_r6 + 0x1c);
  *(uint *)(unaff_r6 + 0x1c) = ~(uVar21 & 0xfffffffc ^ 3) + (int)unaff_r11;
  unaff_r11 = *(undefined4 **)(unaff_r6 + 0x20);
  *(int *)(unaff_r6 + 0x20) = unaff_r7[3];
  *unaff_r7 = *(int *)(unaff_r6 + 0x24);
  puVar4 = (undefined4 *)unaff_r7[1];
  *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
  if (unaff_r11 == puVar13) goto LAB_0c81288e;
  unaff_r7[2] = (int)piVar3;
  unaff_r7[1] = (int)unaff_r8;
  do {
    unaff_r11 = unaff_r11 + -1;
    piVar3 = (int *)*unaff_r11;
    *unaff_r11 = 0;
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        unaff_r7[3] = (int)unaff_r11;
        do {
          if (piVar3[2] == iVar2) {
            unaff_r11 = (undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar2 + 4) = 0;
            goto LAB_0c8127c6;
          }
          iVar2 = *(int *)(iVar2 + 8);
          aod_alarm_cb();
          *piVar3 = iVar2;
        } while (iVar2 != 0);
        unaff_r11 = (undefined4 *)unaff_r7[3];
      }
LAB_0c8127c6:
      if (piVar3[4] != 0) {
        FUN_0c688864(piVar3[4],1);
      }
      FUN_0c688864(piVar3,0x14);
    }
  } while (unaff_r11 != puVar13);
  piVar3 = (int *)unaff_r7[2];
  unaff_r8 = (undefined4 *)unaff_r7[1];
  unaff_r11 = puVar13;
  do {
    FUN_0c688864(puVar13,*unaff_r7 - (int)puVar13);
LAB_0c8124f6:
    do {
      unaff_r7[5] = (int)(unaff_r7 + 8);
      pcVar16 = (char *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pcVar14 = pcVar16 + unaff_r7[7];
      unaff_r7[8] = (int)pcVar16;
      unaff_r7[9] = (int)pcVar16;
      unaff_r7[10] = (int)pcVar14;
      pcVar17 = pcVar16;
      if (pcVar16 != pcVar14) {
        cVar12 = *pcVar16;
        pcVar8 = pcVar16;
        pcVar17 = pcVar14;
        if (cVar12 == -0x11) {
          pcVar8 = pcVar16 + 1;
          unaff_r7[8] = (int)pcVar8;
          if (pcVar14 == pcVar8) goto LAB_0c812524;
          cVar12 = pcVar16[1];
        }
        pcVar16 = pcVar8;
        if (cVar12 == -0x45) {
          pcVar16 = pcVar8 + 1;
          unaff_r7[8] = (int)pcVar16;
          if (pcVar14 == pcVar16) goto LAB_0c812524;
          cVar12 = pcVar8[1];
        }
        pcVar17 = pcVar16;
        if (cVar12 == -0x41) {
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
      iVar2 = puVar4[6];
      unaff_r7[0x11] = 0x100;
      piVar6 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar2;
      if (pcVar17 == pcVar14) {
LAB_0c8125ca:
        cVar12 = (char)unaff_r7[0x12];
        if (cVar12 == '\0') {
LAB_0c812844:
          iVar2 = (int)pcVar17 - piVar6[1];
          uVar11 = 1;
LAB_0c81284a:
          unaff_r7[0x13] = iVar2;
          puVar4[0xd] = iVar2;
          *(undefined1 *)(unaff_r7 + 0x12) = uVar11;
          unaff_r7[0xf] = unaff_r7[0xe];
          *(undefined1 *)(puVar4 + 0xc) = uVar11;
        }
        else {
LAB_0c8125d4:
          iVar2 = unaff_r7[0xe];
          *(char *)(puVar4 + 0xc) = cVar12;
          unaff_r7[0xf] = iVar2;
          puVar4[0xd] = unaff_r7[0x13];
        }
LAB_0c8125e0:
        aod_alarm_cb(puVar4[8]);
        iVar2 = unaff_r7[0xe];
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        aod_alarm_cb(iVar2);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        *unaff_r8 = puVar4;
        unaff_r8[1] = puVar5;
        if (piVar3 == (int *)0x0) goto LAB_0c812462;
        iVar2 = *piVar3;
        goto joined_r0x0c81260a;
      }
      while( true ) {
        uVar21 = (uint)(byte)(*pcVar17 - 9);
        if (0x17 < uVar21) break;
        if ((-0x800014 >> uVar21) << 0x1f < 0) {
          cVar12 = (char)unaff_r7[0x12];
          if (cVar12 != '\0') goto LAB_0c8125d4;
          goto LAB_0c812562;
        }
        *piVar6 = (int)(pcVar17 + 1);
        piVar6 = (int *)unaff_r7[5];
        pcVar17 = (char *)*piVar6;
        if (pcVar17 == (char *)piVar6[2]) goto LAB_0c8125ca;
      }
      cVar12 = (char)unaff_r7[0x12];
      if (cVar12 != '\0') goto LAB_0c8125d4;
      if (*pcVar17 == '\0') goto LAB_0c812844;
LAB_0c812562:
      FUN_0c811bec();
      if ((char)unaff_r7[0x12] != '\0') {
        iVar2 = unaff_r7[0x13];
        *(char *)(puVar4 + 0xc) = (char)unaff_r7[0x12];
        iVar20 = unaff_r7[0xe];
        puVar4[0xd] = iVar2;
        unaff_r7[0xf] = iVar20;
        goto LAB_0c8125e0;
      }
      puVar13 = (undefined4 *)unaff_r7[5];
      pcVar17 = (char *)*puVar13;
      if (pcVar17 != (char *)puVar13[2]) {
        do {
          uVar21 = (uint)(byte)(*pcVar17 - 9);
          if (0x17 < uVar21) {
            cVar12 = (char)unaff_r7[0x12];
            if (cVar12 != '\0') goto LAB_0c8125d4;
            if (*pcVar17 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar2 = (int)pcVar17 - puVar13[1];
            uVar11 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar21) << 0x1f < 0) {
            cVar12 = (char)unaff_r7[0x12];
            if (cVar12 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar13 = pcVar17 + 1;
          puVar13 = (undefined4 *)unaff_r7[5];
          pcVar17 = (char *)*puVar13;
        } while (pcVar17 != (char *)puVar13[2]);
      }
      cVar12 = (char)unaff_r7[0x12];
      if (cVar12 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
      puVar13 = (undefined4 *)0x0;
      unaff_r6 = puVar4[9];
      unaff_r7[0xf] = unaff_r7[0xe];
      puVar18 = (undefined4 *)(unaff_r6 - puVar4[8]);
      puVar4[0xd] = unaff_r7[0x13];
      *(undefined1 *)(puVar4 + 0xc) = 0;
      if (puVar18 == (undefined4 *)0x10) {
        puVar18 = (undefined4 *)(unaff_r6 + -0x10);
        puVar4[9] = puVar18;
        if (puVar4 != puVar18) {
          uVar9 = *(undefined4 *)(unaff_r6 + -0xc);
          uVar15 = *(undefined4 *)(unaff_r6 + -8);
          uVar19 = *(undefined4 *)(unaff_r6 + -4);
          *puVar4 = *puVar18;
          puVar4[1] = uVar9;
          puVar4[2] = uVar15;
          puVar4[3] = uVar19;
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
    } while (puVar13 == (undefined4 *)0x0);
  } while( true );
joined_r0x0c81260a:
  if (iVar2 == 0) goto LAB_0c81260c;
  if (iVar2 == piVar3[2]) {
    *(undefined4 *)(iVar2 + 4) = 0;
    iVar2 = piVar3[4];
    goto joined_r0x0c81260e;
  }
  iVar2 = *(int *)(iVar2 + 8);
  aod_alarm_cb();
  *piVar3 = iVar2;
  goto joined_r0x0c81260a;
LAB_0c81260c:
  iVar2 = piVar3[4];
joined_r0x0c81260e:
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,1);
  }
  FUN_0c688864(piVar3,0x14);
LAB_0c812462:
  if (unaff_r7[6] != 0) {
    FUN_0c688868();
  }
  return unaff_r8;
}


