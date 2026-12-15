// FUN_0c6a8f9c @ 0xc6a8f9c  (thumb)

int FUN_0c6a8f9c(undefined4 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  
  FUN_0ca4ef40(6,0,0x2cc66bac,0x2cc68e54,0x2cdcfa98);
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  param_1[1] = 0x2cdcfaac;
  puVar6 = (undefined1 *)ps_record_2(1,0x18);
  iVar7 = ps_record_2(1,0x10);
  iVar8 = ps_record_2(1,0x10);
  if (puVar6 == (undefined1 *)0x0) {
LAB_0c6a9116:
    if (iVar7 != 0) {
LAB_0c6a911c:
      iVar9 = *(int *)(iVar7 + 8);
      if (iVar9 != 0) {
LAB_0c6a9120:
        iVar9 = 0;
        goto LAB_0c6a9122;
      }
      goto LAB_0c6a912c;
    }
    iVar9 = 0;
  }
  else {
    if ((iVar7 == 0) || (iVar8 == 0)) {
LAB_0c6a9082:
      piVar15 = *(int **)(puVar6 + 4);
      bVar1 = puVar6[1];
      if (piVar15 != (int *)0x0) {
LAB_0c6a908e:
        uVar10 = (uint)bVar1;
        if (uVar10 != 0) {
LAB_0c6a9090:
          piVar13 = piVar15;
          do {
            while( true ) {
              if (*piVar13 != 0) {
                FUN_0ca57f88();
                *piVar13 = 0;
              }
              if (piVar13[4] == 0) break;
              FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
              piVar12 = piVar13 + 5;
              piVar13[4] = 0;
              *(undefined1 *)(piVar13 + 3) = 0;
              piVar13 = piVar12;
              if (piVar12 == piVar15 + (short)uVar10 * 5) goto LAB_0c6a90c4;
            }
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar13 = piVar13 + 5;
          } while (piVar13 != piVar15 + (short)uVar10 * 5);
        }
LAB_0c6a90c4:
        FUN_0ca57f88(piVar15);
      }
      piVar15 = *(int **)(puVar6 + 0x14);
      if (piVar15 != (int *)0x0) {
        bVar1 = puVar6[0x13];
LAB_0c6a90d6:
        if (bVar1 != 0) {
          piVar13 = piVar15;
          do {
            while( true ) {
              if (*piVar13 != 0) {
                FUN_0ca57f88();
                *piVar13 = 0;
              }
              if (piVar13[4] == 0) break;
              FUN_0c6a8178(piVar13[4],(char)piVar13[3]);
              piVar12 = piVar13 + 5;
              piVar13[4] = 0;
              *(undefined1 *)(piVar13 + 3) = 0;
              piVar13 = piVar12;
              if (piVar15 + (short)(ushort)bVar1 * 5 == piVar12) goto LAB_0c6a910a;
            }
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar13 = piVar13 + 5;
          } while (piVar13 != piVar15 + (short)(ushort)bVar1 * 5);
        }
LAB_0c6a910a:
        FUN_0ca57f88(piVar15);
      }
      FUN_0ca57f88(puVar6);
      goto LAB_0c6a9116;
    }
    iVar9 = FUN_0ca29b30(0x2cc66ad8,&uStack_90);
    if (iVar9 == 0) {
      if ((uStack_88 & 0xf000) == 0x4000) {
        FUN_0ca4ef40(6,0,0x2cc66bd4,0x2cc66bd0,0x2cdcfa50);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc66c08,0x2cc66bd0,0x2cdcfa50,0x2cc66ad8);
      }
    }
    else {
      iVar9 = FUN_0c9136f0(0x2cc66ad8);
      if (iVar9 == 0) {
        FUN_0ca4ef40(3,0,0x2cc66c30,0x2cc66bd0,0x2cdcfa50,0x2cc66ad8);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc66c60,0x2cc66bd0,0x2cdcfa50,0x2cc66ad8);
        iVar9 = FUN_0c6a8544();
        if (iVar9 < 0) {
          uVar14 = 3;
        }
        else {
          uVar14 = 6;
        }
        FUN_0ca4ef40(uVar14,0);
      }
    }
    uVar10 = FUN_0ca29b30(0x2cc66af8,&uStack_90);
    if ((uVar10 == 0) && ((uStack_88 & 0xf000) == 0x8000)) {
      uVar17 = 0x2cc66af8;
      FUN_0ca4ef40(6,0,0x2cc66cf0,0x2cc68e54,0x2cdcfa98,0x2cc66af8);
      iVar9 = FUN_0c6a9cd8(0x2cc66af8,iVar7);
      if (iVar9 < 0) {
LAB_0c6a9072:
        FUN_0ca4ef40(3,0,0x2cc66d18,0x2cc68e54,0x2cdcfa98,uVar17);
        goto LAB_0c6a9082;
      }
      FUN_0ca4ef40(6,0,0x2cc66eec,0x2cc68e54,0x2cdcfa98,uVar17);
      uVar11 = (uint)*(byte *)(iVar7 + 6);
      uStack_90 = uVar10;
      uStack_8c = uVar10;
      uStack_88 = uVar10;
      uStack_84 = uVar10;
      iVar9 = FUN_0c6a9cd8(0x2cc66b84,&uStack_90);
      if (iVar9 < 0) {
        FUN_0ca4ef40(4,0,0x2cc66d64,0x2cc68e54,0x2cdcfa34,uVar11);
        bVar4 = false;
      }
      else {
        uVar10 = uStack_8c >> 0x10 & 0xff;
        if ((uStack_88 != 0) && ((uStack_84 & 0xff) != 0)) {
          FUN_0c6a8644(&uStack_90);
        }
        if (uVar10 != uVar11) {
          FUN_0ca4ef40(6,0,0x2cc66da4,0x2cc68e54,0x2cdcfa34,uVar10,uVar11);
        }
        bVar4 = false;
        uVar11 = uVar10;
      }
    }
    else {
      iVar9 = FUN_0c901054();
      if ((*(char *)(iVar9 + 0x120) == '\0') ||
         ((iVar9 = FUN_0ca29b30(0x2cc66b5c,&uStack_90), iVar9 != 0 ||
          ((uStack_88 & 0xf000) != 0x8000)))) {
        uVar14 = 0x2cc66b84;
      }
      else {
        uVar14 = 0x2cc66b5c;
      }
      uVar17 = uVar14;
      FUN_0ca4ef40(6,0,0x2cc66d3c,0x2cc68e54,0x2cdcfa98,uVar14);
      iVar9 = FUN_0c6a9cd8(uVar14,iVar7);
      if (iVar9 < 0) goto LAB_0c6a9072;
      FUN_0ca4ef40(6,0,0x2cc66eec,0x2cc68e54,0x2cdcfa98,uVar17);
      bVar4 = true;
      uVar11 = (uint)*(byte *)(iVar7 + 6);
    }
    *puVar6 = (char)uVar11;
    FUN_0ca4ef40(6,0,0x2cc66de4,0x2cc68e54,0x2cdcfa98,uVar11);
    uVar2 = *(undefined2 *)(iVar7 + 4);
    cVar3 = *(char *)(iVar7 + 0xc);
    puVar6[8] = 0;
    *(undefined2 *)(puVar6 + 0x10) = uVar2;
    puVar6[1] = cVar3;
    if (cVar3 == '\0') {
      FUN_0ca4ef40(6,0,0x2cc66e04,0x2cc68e54,0x2cdcfa98,uVar11);
      goto LAB_0c6a9212;
    }
    iVar9 = ps_record_2(cVar3,0x14);
    *(int *)(puVar6 + 4) = iVar9;
    if (iVar9 == 0) {
LAB_0c6a94bc:
      piVar15 = *(int **)(puVar6 + 0x14);
      bVar1 = puVar6[0x13];
joined_r0x0c6a92f8:
      if (piVar15 != (int *)0x0) goto LAB_0c6a90d6;
LAB_0c6a93aa:
      FUN_0ca57f88(puVar6);
      goto LAB_0c6a911c;
    }
    iVar9 = FUN_0c6a8d18(iVar9,cVar3,iVar7);
    if (iVar9 != 0) {
      piVar15 = *(int **)(puVar6 + 0x14);
      bVar1 = puVar6[0x13];
      *(undefined4 *)(puVar6 + 4) = 0;
      puVar6[1] = 0;
      goto joined_r0x0c6a92f8;
    }
    piVar15 = *(int **)(puVar6 + 4);
    uVar10 = (uint)(byte)puVar6[1];
    if (piVar15 != (int *)0x0) {
      if (uVar10 == 0) goto LAB_0c6a9212;
      uVar16 = *(uint *)(puVar6 + 0xc);
      if ((uVar16 == 0) || ((uVar16 < 0x1000000 && (uVar10 - 1 <= 0xffffff - uVar16)))) {
        piVar13 = piVar15 + (short)(ushort)(byte)puVar6[1] * 5;
        if (uVar16 == 0) goto LAB_0c6a9354;
        do {
          if (0xffffff < uVar16) {
            uVar16 = 0xffffffff;
            goto LAB_0c6a9340;
          }
          iVar9 = uVar16 + 1;
          while( true ) {
            *(int *)(puVar6 + 0xc) = iVar9;
LAB_0c6a9340:
            piVar15[2] = uVar16;
            piVar15 = piVar15 + 5;
            if (piVar15 == piVar13) goto LAB_0c6a9212;
            uVar16 = *(uint *)(puVar6 + 0xc);
            if (uVar16 != 0) break;
LAB_0c6a9354:
            iVar9 = 2;
            uVar16 = 1;
          }
        } while( true );
      }
      goto LAB_0c6a9090;
    }
    if (uVar10 != 0) goto LAB_0c6a94bc;
LAB_0c6a9212:
    iVar9 = FUN_0c6a9cd8(0x2cc66e24,iVar8);
    if (iVar9 < 0) {
      FUN_0ca4ef40(6,0,0x2cc66d18,0x2cc68e54,0x2cdcfa98,uVar11);
      goto LAB_0c6a9082;
    }
    uVar10 = (uint)*(byte *)(iVar8 + 6);
    uVar16 = (uint)*(byte *)(iVar8 + 0xc);
    if (7 < uVar10) {
      uVar10 = 8;
    }
    puVar6[0x13] = *(byte *)(iVar8 + 0xc);
    puVar6[0x12] = (char)uVar10;
    uVar5 = uVar16;
    if (uVar10 < uVar16) {
      FUN_0ca4ef40(4,0,0x2cc66e50,0x2cc68e54,0x2cdcfa98,uVar16,uVar10);
      puVar6[0x13] = puVar6[0x12];
      uVar5 = (uint)(byte)puVar6[0x12];
      uVar11 = uVar16;
    }
    if (uVar5 != 0) {
      iVar9 = ps_record_2(uVar5,0x14);
      *(int *)(puVar6 + 0x14) = iVar9;
      if (iVar9 != 0) {
        if ((*(char *)(iVar8 + 0xc) != '\0') &&
           (iVar9 = FUN_0c6a8d18(iVar9,uVar5,iVar8), iVar9 == 0)) goto LAB_0c6a9242;
        *(undefined4 *)(puVar6 + 0x14) = 0;
        puVar6[0x13] = 0;
      }
      piVar15 = *(int **)(puVar6 + 4);
      bVar1 = puVar6[1];
      if (piVar15 != (int *)0x0) goto LAB_0c6a908e;
      goto LAB_0c6a93aa;
    }
LAB_0c6a9242:
    if ((bVar4) && (iVar9 = FUN_0c6a9628(0x2cc66af8,iVar7), iVar9 < 0)) {
      FUN_0ca4ef40(4,0,0x2cc66e94,0x2cc68e54,0x2cdcfa98,uVar11);
    }
    *param_1 = puVar6;
    iVar9 = (**(code **)param_1[1])(param_1);
    if (iVar9 != 0) {
      if (param_1[1] == 0) {
        iVar9 = *(int *)(iVar7 + 8);
      }
      else {
        (**(code **)(param_1[1] + 4))(param_1);
        iVar9 = *(int *)(iVar7 + 8);
        *param_1 = 0;
        param_1[1] = 0;
      }
      if (iVar9 == 0) {
        FUN_0ca57f88(iVar7);
        iVar9 = 0;
        goto LAB_0c6a9138;
      }
      goto LAB_0c6a9120;
    }
    FUN_0ca4ef40(6,0,0x2cc66ecc,0x2cc68e54,0x2cdcfa98,uVar11);
    if (*(int *)(iVar7 + 8) == 0) {
      FUN_0ca57f88(iVar7);
      iVar9 = 1;
      goto LAB_0c6a9138;
    }
    iVar9 = 1;
LAB_0c6a9122:
    if (*(char *)(iVar7 + 0xc) != '\0') {
      FUN_0c6a8644(iVar7);
    }
LAB_0c6a912c:
    FUN_0ca57f88(iVar7);
  }
  if (iVar8 == 0) {
    return iVar9;
  }
LAB_0c6a9138:
  if ((*(int *)(iVar8 + 8) != 0) && (*(char *)(iVar8 + 0xc) != '\0')) {
    FUN_0c6a8644(iVar8);
  }
  FUN_0ca57f88(iVar8);
  return iVar9;
}


