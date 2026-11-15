/* sport_runway_update @ 0xc8a6d64 */

void sport_runway_update(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  code *pcVar14;
  int unaff_r4;
  int *piVar15;
  int *unaff_r5;
  int *piVar16;
  uint uVar17;
  int unaff_r6;
  int *unaff_r7;
  char *pcVar18;
  char *pcVar19;
  int unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  bool bVar20;
  
code_r0x0c8a6d64:
  unaff_r7[10] = param_3;
  unaff_r7[0xb] = param_1;
LAB_0c8a6b90:
  iVar5 = unaff_r7[3];
  unaff_r7[3] = param_3;
  iVar5 = func_0x0c4c89d4(param_1,iVar5);
  iVar6 = 0;
  iVar9 = unaff_r7[3];
  *(undefined1 *)(iVar5 + iVar9) = 0;
  bVar20 = (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0;
  if (bVar20) {
    iVar6 = unaff_r7[0xb];
  }
  pcVar14 = *(code **)(*(int *)unaff_r7[5] + 0x30);
  if (!bVar20) {
    iVar6 = (int)unaff_r7 + 0x25;
  }
  unaff_r7[3] = iVar9;
  iVar5 = (*pcVar14)((int *)unaff_r7[5],iVar6);
  if (unaff_r7[3] == iVar5) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f)) goto code_r0x0c8a6b5c;
    func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
    goto code_r0x0c8a6b5c;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
code_r0x0c8a6afa:
  do {
    iVar5 = *(int *)(*unaff_r5 + -0xc) + (int)unaff_r5;
    func_0x0c14bde8(iVar5,*(uint *)(iVar5 + 0x10) | 5);
code_r0x0c8a690e:
    func_0x0c14dbec(unaff_r7 + 7);
    func_0x0c14e0bc(unaff_r11,unaff_r7 + 0x1f);
    bVar1 = *(byte *)(unaff_r7 + 9);
    if ((bVar1 & 1) == 0) {
      pcVar18 = (char *)((int)unaff_r7 + 0x25);
      pcVar19 = pcVar18;
      if (*(char *)((int)unaff_r7 + 0x25) != '\0') goto code_r0x0c8a693c;
      unaff_r7[5] = 0;
      func_0x0c7ba0dc(unaff_r7 + 0x12,5);
      func_0x0c89fc80(unaff_r7 + 0x12,(int)unaff_r7 + 0x25,unaff_r7[5]);
    }
    else {
      pcVar18 = (char *)unaff_r7[0xb];
      pcVar19 = pcVar18;
      if (*pcVar18 == '\0') {
        unaff_r7[5] = 0;
        func_0x0c7ba0dc(unaff_r7 + 0x12,5);
        func_0x0c89fc80(unaff_r7 + 0x12,pcVar18,unaff_r7[5]);
      }
      else {
code_r0x0c8a693c:
        do {
          pcVar18 = pcVar18 + 1;
        } while (*pcVar18 != '\0');
        func_0x0c7ba0dc(unaff_r7 + 0x12,5);
        func_0x0c89fc80(unaff_r7 + 0x12,pcVar19,(int)pcVar18 - (int)pcVar19);
        if ((bVar1 & 1) == 0) goto code_r0x0c8a6962;
        pcVar18 = (char *)unaff_r7[0xb];
      }
      func_0x0c6888b8(pcVar18,unaff_r7[9] & 0xfffffffe);
    }
code_r0x0c8a6962:
    piVar15 = (int *)unaff_r7[0x15];
    iVar5 = unaff_r7[0x16];
    if ((uint)(iVar5 - (int)piVar15) < 8) {
code_r0x0c8a6bee:
      func_0x0c1241d4(uRam0c8a6d7c,0xd6,0);
code_r0x0c8a6bf8:
      iVar5 = 0;
      func_0x0c1241d4(uRam0c8a6d7c,0xd7);
      piVar13 = (int *)unaff_r7[0x15];
      if (piVar13 == (int *)0x0) goto code_r0x0c8a6d3a;
      piVar12 = (int *)((iVar5 - (int)piVar13) + ((iVar5 - (int)piVar13) + 1U >> 1));
    }
    else {
      if (*(char *)(iVar5 + -4) != '\0') goto code_r0x0c8a6bf8;
      piVar13 = (int *)unaff_r7[0x12];
      puVar7 = (undefined1 *)piVar13[3];
      puVar4 = puVar7 + 1;
      if ((undefined1 *)piVar13[4] < puVar4) {
        unaff_r7[5] = (int)piVar13;
        func_0x0c8a44c0(piVar13,1);
        piVar13 = (int *)unaff_r7[5];
        puVar7 = (undefined1 *)piVar13[3];
        puVar4 = puVar7 + 1;
        if ((undefined1 *)piVar13[4] < puVar4) goto code_r0x0c8a6c40;
      }
      piVar13[3] = (int)puVar4;
      *puVar7 = 0x7d;
      iVar6 = iRam0c8a6a8c;
      unaff_r7[0x1c] = unaff_r6;
      unaff_r7[0x1e] = iVar6;
      iVar6 = iRam0c8a6a88;
      unaff_r7[0x2c] = unaff_r10;
      unaff_r7[0x1f] = iVar6;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x27) << 0x1f) < 0) {
        unaff_r7[5] = (int)piVar13;
        func_0x0c6888b8(unaff_r7[0x29],unaff_r7[0x27] & 0xfffffffe);
        piVar13 = (int *)unaff_r7[5];
      }
      unaff_r7[5] = (int)piVar13;
      func_0x0c14c440(unaff_r7 + 0x1f);
      func_0x0c14e088(unaff_r7 + 0x1c,uRam0c8a6a90);
      func_0x0c14c2b8(unaff_r7 + 0x2c);
      if ((uint)((iVar5 + -8) - (int)piVar15) < 8) goto code_r0x0c8a6bee;
      if (*(char *)(iVar5 + -0xc) != '\0') goto code_r0x0c8a6bf8;
      piVar13 = (int *)unaff_r7[5];
      puVar7 = (undefined1 *)piVar13[3];
      puVar4 = puVar7 + 1;
      if ((undefined1 *)piVar13[4] < puVar4) {
        func_0x0c8a44c0(piVar13,1);
        piVar13 = (int *)unaff_r7[5];
        puVar7 = (undefined1 *)piVar13[3];
        puVar4 = puVar7 + 1;
        if ((undefined1 *)piVar13[4] < puVar4) goto code_r0x0c8a6c40;
      }
      piVar13[3] = (int)puVar4;
      *puVar7 = 0x7d;
      if ((uint)((iVar5 + -0x10) - (int)piVar15) < 8) goto code_r0x0c8a6bee;
      if (*(char *)(iVar5 + -0x14) != '\0') goto code_r0x0c8a6bf8;
      puVar7 = (undefined1 *)piVar13[3];
      puVar4 = (undefined1 *)piVar13[4];
      unaff_r7[0x16] = iVar5 + -0x18;
      puVar8 = puVar7 + 1;
      if (puVar4 < puVar8) {
        unaff_r7[5] = (int)piVar13;
        func_0x0c8a44c0(piVar13,1);
        piVar13 = (int *)unaff_r7[5];
        puVar7 = (undefined1 *)piVar13[3];
        puVar8 = puVar7 + 1;
        if ((undefined1 *)piVar13[4] < puVar8) goto code_r0x0c8a6c40;
      }
      piVar13[3] = (int)puVar8;
      *puVar7 = 0x7d;
      puVar4 = (undefined1 *)func_0x0c89fb74();
      *puVar4 = 0;
      piVar13 = (int *)unaff_r7[0xf];
      if (piVar13 != (int *)unaff_r7[0xe]) {
        unaff_r7[0xf] = (int)piVar13 + -1;
        func_0x0c15d9c8(unaff_r4 + 0xd0);
        func_0x0c13904c(piVar15);
        if (unaff_r7[0x14] != 0) {
          func_0x0c6888b8(unaff_r7[0x14],1);
        }
        func_0x0c13904c(unaff_r7[0xe]);
        if (unaff_r7[0xd] != 0) {
          func_0x0c6888b8(unaff_r7[0xd],1);
        }
        return;
      }
      func_0x0c1241d4(uRam0c8a6d80,0x89);
code_r0x0c8a6d3a:
      if (unaff_r7[0x13] == 0) {
        unaff_r7[5] = (int)piVar13;
        iVar5 = func_0x0c6896b8(1);
        piVar13 = (int *)unaff_r7[5];
        unaff_r7[0x13] = iVar5;
        unaff_r7[0x14] = iVar5;
      }
      piVar12 = (int *)unaff_r7[0x18];
    }
    piVar15 = (int *)((int)piVar15 - (int)piVar13);
    piVar16 = piVar15 + 2;
    if (piVar15 + 2 < piVar12) {
      piVar16 = piVar12;
    }
    if (piVar16 == (int *)0x0) {
      func_0x0c13904c(piVar13);
      goto code_r0x0c8a6c40;
    }
    iVar5 = func_0x0c1390e4(piVar13,piVar16);
    piVar15 = (int *)((int)piVar15 + iVar5);
    piVar13 = piVar15 + 2;
    unaff_r7[0x16] = (int)piVar15;
    unaff_r7[0x17] = (int)piVar16 + iVar5;
    unaff_r7[0x15] = iVar5;
    if ((int *)((int)piVar16 + iVar5) < piVar13) goto code_r0x0c8a6c40;
    unaff_r7[0x16] = (int)piVar13;
    if (piVar15 != (int *)0x0) {
      *piVar15 = 0;
      *(undefined1 *)(piVar15 + 1) = 0;
    }
    piVar15 = (int *)unaff_r7[0x12];
    piVar13 = (int *)piVar15[3];
    uVar10 = piVar15[4];
    uVar11 = (int)piVar13 + 1;
    if (uVar10 < uVar11) {
      do {
        iVar5 = piVar15[2];
        if (iVar5 == 0) {
          if (*piVar15 == 0) {
            iVar5 = func_0x0c6896b8(1);
            piVar13 = (int *)piVar15[3];
            *piVar15 = iVar5;
            piVar15[1] = iVar5;
            iVar5 = piVar15[2];
          }
          uVar10 = piVar15[5];
        }
        else {
          uVar10 = (uVar10 - iVar5) + ((uVar10 - iVar5) + 1 >> 1);
        }
        iVar6 = (int)piVar13 - iVar5;
        uVar17 = iVar6 + 1U;
        if (iVar6 + 1U < uVar10) {
          uVar17 = uVar10;
        }
        if (uVar17 == 0) {
          func_0x0c13904c();
          piVar15[2] = 0;
          piVar15[3] = iVar6;
          piVar15[4] = 0;
        }
        else {
          iVar5 = func_0x0c1390e4(iVar5,uVar17);
          piVar13 = (int *)(iVar5 + iVar6);
          uVar11 = (int)piVar13 + 1;
          piVar15[2] = iVar5;
          piVar15[3] = (int)piVar13;
          piVar15[4] = uVar17 + iVar5;
          if (uVar11 <= uVar17 + iVar5) break;
        }
code_r0x0c8a6c40:
        func_0x0c1241d4(uRam0c8a6d80,0x81,0);
        uVar10 = extraout_r1;
      } while( true );
    }
    pcVar19 = pcRam0c8a6a68;
    piVar15[3] = uVar11;
    *(undefined1 *)piVar13 = 0x7b;
    pcVar18 = pcVar19;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    pcVar2 = pcRam0c8a6a6c;
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a68,(int)pcVar18 - (int)pcVar19);
    func_0x0c8a58ec();
    pcVar18 = pcVar2;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a6c,(int)pcVar18 - (int)pcVar2);
    pcVar19 = pcRam0c8a6a70;
    func_0x0c8a58ec();
    pcVar18 = pcVar19;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    pcVar2 = pcRam0c8a6a74;
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a70,(int)pcVar18 - (int)pcVar19);
    func_0x0c89fde4(unaff_r7 + 0x12);
    pcVar18 = pcVar2;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    pcVar19 = pcRam0c8a6a78;
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a74,(int)pcVar18 - (int)pcVar2);
    func_0x0c8a61d8();
    pcVar18 = pcVar19;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    pcVar2 = pcRam0c8a6a7c;
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a78,(int)pcVar18 - (int)pcVar19);
    func_0x0c89fde4(unaff_r7 + 0x12);
    pcVar18 = pcVar2;
    do {
      pcVar18 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    func_0x0c7ba0dc(unaff_r7 + 0x12,5);
    func_0x0c89fc80(unaff_r7 + 0x12,pcRam0c8a6a7c,(int)pcVar18 - (int)pcVar2);
    iVar5 = iRam0c8a6a80;
    unaff_r7[0x2c] = iRam0c8a6a80 + 0x14;
    unaff_r7[0x1c] = iVar5;
    unaff_r7[0x1d] = 0;
    func_0x0c14be04(unaff_r7 + 0x2c,unaff_r7 + 0x1f);
    unaff_r6 = iRam0c8a6a84;
    unaff_r7[0x3e] = 0;
    unaff_r7[0x3f] = -1;
    unaff_r10 = unaff_r6 + 0x28;
    unaff_r7[0x1e] = unaff_r6 + 0x14;
    unaff_r7[0x1c] = unaff_r6;
    unaff_r7[0x2c] = unaff_r10;
    func_0x0c14d9bc(unaff_r7 + 0x1f);
    unaff_r7[0x2b] = 0x18;
    unaff_r7[0x1f] = iRam0c8a6a88;
    unaff_r7[0x28] = 0;
    unaff_r7[0x29] = 0;
    unaff_r7[0x27] = 0;
    unaff_r7[0x2a] = 0;
    uVar3 = func_0x0c8d03b0();
    unaff_r5 = (int *)func_0x0c14ddd4(unaff_r7 + 0x1e,uVar3);
    func_0x0c14da14(unaff_r7 + 7,unaff_r5);
    if ((char)unaff_r7[7] == '\0') {
      unaff_r11 = unaff_r7 + 9;
      goto code_r0x0c8a690e;
    }
    unaff_r8 = (int)unaff_r5 + *(int *)(*unaff_r5 + -0xc);
    uVar10 = *(uint *)(unaff_r8 + 0x4c);
    bVar20 = (*(uint *)(unaff_r8 + 4) & 0xb0) != 0x20;
    iVar5 = iRam0c8a6d74 + -2;
    if (bVar20) {
      iVar6 = 2;
    }
    else {
      iVar6 = 0;
      iVar5 = iRam0c8a6d74;
    }
    unaff_r7[4] = iVar6;
    iVar6 = *(int *)(unaff_r8 + 0x18);
    unaff_r7[2] = iVar5;
    if (bVar20) {
      iVar5 = 0;
    }
    else {
      iVar5 = 2;
    }
    unaff_r7[5] = iVar6;
    if (uVar10 == 0xffffffff) {
      piVar13 = unaff_r7 + 9;
      unaff_r7[1] = iVar5;
      func_0x0c14bdd8(piVar13,unaff_r8);
      piVar15 = (int *)func_0x0c15195c(piVar13,uRam0c8a6d84);
      iVar5 = (**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      unaff_r7[3] = iVar5;
      func_0x0c150ff4(piVar13);
      iVar6 = unaff_r7[5];
      *(int *)(unaff_r8 + 0x4c) = unaff_r7[3];
      iVar5 = unaff_r7[1];
    }
    else {
      unaff_r7[3] = uVar10 & 0xff;
    }
    unaff_r11 = unaff_r7 + 9;
    if (iVar6 == 0) goto code_r0x0c8a6afa;
    iVar6 = *(int *)(unaff_r8 + 0xc);
    unaff_r7[1] = iVar6;
    if (iVar6 < 3) {
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],uRam0c8a6d78,2),
         iVar5 != 2)) goto code_r0x0c8a6afa;
code_r0x0c8a6b5c:
      if (unaff_r7[4] == 0) {
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
      }
      else {
        iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],unaff_r7[2],2);
        if (iVar5 != 2) goto code_r0x0c8a6afa;
        *(undefined4 *)(unaff_r8 + 0xc) = 0;
      }
      goto code_r0x0c8a690e;
    }
    if ((iVar5 == 0) ||
       (iVar5 = (**(code **)(*(int *)unaff_r7[5] + 0x30))((int *)unaff_r7[5],uRam0c8a6d78,2),
       iVar5 == 2)) {
      param_3 = unaff_r7[1] + -2;
      if (param_3 < 0xb) {
        *(char *)(unaff_r7 + 9) = (char)param_3 * '\x02';
        param_1 = (int)unaff_r7 + 0x25;
        goto LAB_0c8a6b90;
      }
      uVar10 = unaff_r7[1] + 0xeU & 0xfffffff0;
      *unaff_r7 = param_3;
      unaff_r7[1] = uVar10;
      param_1 = func_0x0c6896b8(uVar10);
      param_3 = *unaff_r7;
      unaff_r7[9] = unaff_r7[1] | 1;
      goto code_r0x0c8a6d64;
    }
  } while( true );
}

