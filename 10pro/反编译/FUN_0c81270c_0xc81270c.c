// FUN_0c81270c @ 0xc81270c  (thumb)

undefined4 * FUN_0c81270c(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *unaff_r4;
  undefined4 uVar15;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int *piVar16;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  iVar1 = FUN_0c689664();
  puVar18 = *(undefined4 **)(unaff_r6 + 0x1c);
  puVar7 = *(undefined4 **)(unaff_r6 + 0x20);
  unaff_r7[2] = iVar1 + unaff_r11;
  puVar17 = (undefined4 *)(iVar1 + unaff_r7[3]);
  if (puVar17 != (undefined4 *)0x0) {
    *(int **)(iVar1 + unaff_r7[3]) = unaff_r5;
    unaff_r5 = (int *)0x0;
  }
  puVar11 = puVar17 + 1;
  unaff_r7[3] = (int)puVar11;
  if (puVar18 == puVar7) goto LAB_0c812882;
  unaff_r7[1] = (int)unaff_r4;
  puVar8 = puVar17;
  puVar11 = puVar7;
  do {
    puVar11 = puVar11 + -1;
    uVar15 = *puVar11;
    *puVar11 = 0;
    puVar8 = puVar8 + -1;
    *puVar8 = uVar15;
  } while ((undefined4 *)(((int)puVar17 - (int)puVar7) + (int)puVar18) != puVar8);
  uVar13 = (int)puVar7 + (-4 - (int)puVar18);
  puVar7 = *(undefined4 **)(unaff_r6 + 0x1c);
  *(uint *)(unaff_r6 + 0x1c) = ~(uVar13 & 0xfffffffc ^ 3) + (int)puVar17;
  puVar17 = *(undefined4 **)(unaff_r6 + 0x20);
  *(int *)(unaff_r6 + 0x20) = unaff_r7[3];
  *unaff_r7 = *(int *)(unaff_r6 + 0x24);
  unaff_r4 = (undefined4 *)unaff_r7[1];
  *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
  if (puVar17 == puVar7) goto LAB_0c81288e;
  unaff_r7[2] = (int)unaff_r5;
  unaff_r7[1] = (int)unaff_r8;
  do {
    puVar17 = puVar17 + -1;
    piVar16 = (int *)*puVar17;
    *puVar17 = 0;
    if (piVar16 != (int *)0x0) {
      iVar1 = *piVar16;
      if (iVar1 != 0) {
        unaff_r7[3] = (int)puVar17;
        do {
          if (piVar16[2] == iVar1) {
            puVar17 = (undefined4 *)unaff_r7[3];
            *(undefined4 *)(iVar1 + 4) = 0;
            goto LAB_0c8127c6;
          }
          iVar1 = *(int *)(iVar1 + 8);
          aod_alarm_cb();
          *piVar16 = iVar1;
        } while (iVar1 != 0);
        puVar17 = (undefined4 *)unaff_r7[3];
      }
LAB_0c8127c6:
      if (piVar16[4] != 0) {
        FUN_0c688864(piVar16[4],1);
      }
      FUN_0c688864(piVar16,0x14);
    }
  } while (puVar17 != puVar7);
  unaff_r5 = (int *)unaff_r7[2];
  unaff_r8 = (undefined4 *)unaff_r7[1];
  puVar17 = puVar7;
  do {
    FUN_0c688864(puVar7,*unaff_r7 - (int)puVar7);
    do {
      unaff_r7[5] = (int)(unaff_r7 + 8);
      pcVar9 = (char *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pcVar5 = pcVar9 + unaff_r7[7];
      unaff_r7[8] = (int)pcVar9;
      unaff_r7[9] = (int)pcVar9;
      unaff_r7[10] = (int)pcVar5;
      pcVar10 = pcVar9;
      if (pcVar9 != pcVar5) {
        cVar4 = *pcVar9;
        pcVar2 = pcVar9;
        pcVar10 = pcVar5;
        if (cVar4 == -0x11) {
          pcVar2 = pcVar9 + 1;
          unaff_r7[8] = (int)pcVar2;
          if (pcVar5 == pcVar2) goto LAB_0c812524;
          cVar4 = pcVar9[1];
        }
        pcVar9 = pcVar2;
        if (cVar4 == -0x45) {
          pcVar9 = pcVar2 + 1;
          unaff_r7[8] = (int)pcVar9;
          if (pcVar5 == pcVar9) goto LAB_0c812524;
          cVar4 = pcVar2[1];
        }
        pcVar10 = pcVar9;
        if (cVar4 == -0x41) {
          unaff_r7[8] = (int)(pcVar9 + 1);
          pcVar10 = pcVar9 + 1;
        }
      }
LAB_0c812524:
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      *(undefined1 *)(unaff_r7 + 0x12) = 0;
      unaff_r7[0x13] = 0;
      iVar1 = unaff_r4[6];
      unaff_r7[0x11] = 0x100;
      piVar16 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar1;
      if (pcVar10 == pcVar5) {
LAB_0c8125ca:
        cVar4 = (char)unaff_r7[0x12];
        if (cVar4 == '\0') {
LAB_0c812844:
          iVar1 = (int)pcVar10 - piVar16[1];
          uVar3 = 1;
LAB_0c81284a:
          unaff_r7[0x13] = iVar1;
          unaff_r4[0xd] = iVar1;
          *(undefined1 *)(unaff_r7 + 0x12) = uVar3;
          unaff_r7[0xf] = unaff_r7[0xe];
          *(undefined1 *)(unaff_r4 + 0xc) = uVar3;
        }
        else {
LAB_0c8125d4:
          iVar1 = unaff_r7[0xe];
          *(char *)(unaff_r4 + 0xc) = cVar4;
          unaff_r7[0xf] = iVar1;
          unaff_r4[0xd] = unaff_r7[0x13];
        }
LAB_0c8125e0:
        aod_alarm_cb(unaff_r4[8]);
        iVar1 = unaff_r7[0xe];
        unaff_r4[8] = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        aod_alarm_cb(iVar1);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        *unaff_r8 = unaff_r4;
        unaff_r8[1] = unaff_r10;
        if (unaff_r5 == (int *)0x0) goto LAB_0c812462;
        iVar1 = *unaff_r5;
        goto joined_r0x0c81260a;
      }
      while( true ) {
        uVar13 = (uint)(byte)(*pcVar10 - 9);
        if (0x17 < uVar13) break;
        if ((-0x800014 >> uVar13) << 0x1f < 0) {
          cVar4 = (char)unaff_r7[0x12];
          if (cVar4 == '\0') goto LAB_0c812562;
          goto LAB_0c8125d4;
        }
        *piVar16 = (int)(pcVar10 + 1);
        piVar16 = (int *)unaff_r7[5];
        pcVar10 = (char *)*piVar16;
        if (pcVar10 == (char *)piVar16[2]) goto LAB_0c8125ca;
      }
      cVar4 = (char)unaff_r7[0x12];
      if (cVar4 != '\0') goto LAB_0c8125d4;
      if (*pcVar10 == '\0') goto LAB_0c812844;
LAB_0c812562:
      FUN_0c811bec();
      if ((char)unaff_r7[0x12] != '\0') {
        iVar1 = unaff_r7[0x13];
        *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
        iVar14 = unaff_r7[0xe];
        unaff_r4[0xd] = iVar1;
        unaff_r7[0xf] = iVar14;
        goto LAB_0c8125e0;
      }
      puVar7 = (undefined4 *)unaff_r7[5];
      pcVar10 = (char *)*puVar7;
      if (pcVar10 != (char *)puVar7[2]) {
        do {
          uVar13 = (uint)(byte)(*pcVar10 - 9);
          if (0x17 < uVar13) {
            cVar4 = (char)unaff_r7[0x12];
            if (cVar4 != '\0') goto LAB_0c8125d4;
            if (*pcVar10 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar1 = (int)pcVar10 - puVar7[1];
            uVar3 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar13) << 0x1f < 0) {
            cVar4 = (char)unaff_r7[0x12];
            if (cVar4 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar7 = pcVar10 + 1;
          puVar7 = (undefined4 *)unaff_r7[5];
          pcVar10 = (char *)*puVar7;
        } while (pcVar10 != (char *)puVar7[2]);
      }
      cVar4 = (char)unaff_r7[0x12];
      if (cVar4 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
      puVar7 = (undefined4 *)0x0;
      unaff_r6 = unaff_r4[9];
      unaff_r7[0xf] = unaff_r7[0xe];
      puVar11 = (undefined4 *)(unaff_r6 - unaff_r4[8]);
      unaff_r4[0xd] = unaff_r7[0x13];
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
      if (puVar11 == (undefined4 *)0x10) {
        puVar11 = (undefined4 *)(unaff_r6 + -0x10);
        unaff_r4[9] = puVar11;
        if (unaff_r4 != puVar11) {
          uVar15 = *(undefined4 *)(unaff_r6 + -0xc);
          uVar6 = *(undefined4 *)(unaff_r6 + -8);
          uVar12 = *(undefined4 *)(unaff_r6 + -4);
          *unaff_r4 = *puVar11;
          unaff_r4[1] = uVar15;
          unaff_r4[2] = uVar6;
          unaff_r4[3] = uVar12;
          *(undefined2 *)(unaff_r6 + -2) = 0;
          goto LAB_0c8125e0;
        }
      }
      else {
        FUN_0c124180(0x2cc8eadc,0x872,0);
      }
      FUN_0c124180(0x2cc8eadc,0x2f5);
LAB_0c812882:
      *(undefined4 **)(unaff_r6 + 0x1c) = puVar17;
      *(undefined4 **)(unaff_r6 + 0x20) = puVar11;
      *unaff_r7 = *(int *)(unaff_r6 + 0x24);
      *(int *)(unaff_r6 + 0x24) = unaff_r7[2];
LAB_0c81288e:
    } while (puVar7 == (undefined4 *)0x0);
  } while( true );
joined_r0x0c81260a:
  if (iVar1 == 0) {
    iVar1 = unaff_r5[4];
joined_r0x0c81260e:
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,1);
    }
    FUN_0c688864(unaff_r5,0x14);
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return unaff_r8;
  }
  if (iVar1 == unaff_r5[2]) {
    *(undefined4 *)(iVar1 + 4) = 0;
    iVar1 = unaff_r5[4];
    goto joined_r0x0c81260e;
  }
  iVar1 = *(int *)(iVar1 + 8);
  aod_alarm_cb();
  *unaff_r5 = iVar1;
  goto joined_r0x0c81260a;
}


