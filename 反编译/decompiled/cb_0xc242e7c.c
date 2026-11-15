/* cb @ 0xc242e7c */

int * cb(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r4;
  undefined4 *puVar14;
  byte *unaff_r5;
  int *piVar15;
  int unaff_r6;
  int unaff_r7;
  int iVar16;
  uint *unaff_r8;
  int *piVar17;
  uint unaff_r9;
  int *unaff_r10;
  undefined8 uVar18;
  
LAB_0c242bc6:
  piVar15 = unaff_r10;
  if (param_1 == 0) {
code_r0x0c242d1c:
    piVar17 = (int *)0x3;
    puVar14 = puRam0c242ec8;
  }
  else {
    uVar3 = (*(code *)*puRam0c242c7c)();
    unaff_r8[2] = uVar3;
    puVar14 = puRam0c242ec8;
    if (uVar3 != 0) {
      *(undefined1 *)((int)unaff_r8 + 0x39) = 1;
      unaff_r8[7] = unaff_r8[7] | 2;
joined_r0x0c242bf0:
      if (unaff_r6 != 0) goto code_r0x0c242748;
code_r0x0c242792:
      puVar4 = unaff_r4 + 1;
      uVar3 = *unaff_r4;
joined_r0x0c24279a:
      uVar3 = uVar3 & 0xff;
      unaff_r4 = puVar4;
      if (uVar3 != 0x11) {
code_r0x0c24275c:
        uVar9 = unaff_r9;
        switch(uVar3) {
        case 1:
          goto code_r0x0c242a2c;
        case 2:
          unaff_r8[7] = unaff_r8[7] | 4;
code_r0x0c242a2c:
          if (*unaff_r8 != 0) break;
          uVar3 = unaff_r9;
          if (unaff_r6 == 0) {
            uVar3 = *unaff_r4;
            unaff_r4 = unaff_r4 + 1;
          }
          if (uVar3 == 0) goto code_r0x0c242d1c;
          *unaff_r8 = uVar3;
joined_r0x0c242af2:
          if (unaff_r6 == 0) goto code_r0x0c242792;
code_r0x0c242748:
          puVar4 = unaff_r4;
          if (unaff_r5 == (byte *)0x0) {
            unaff_r6 = 1;
            goto code_r0x0c242792;
          }
code_r0x0c24274a:
          uVar3 = (uint)*unaff_r5;
          unaff_r9 = *(uint *)(unaff_r5 + 4);
          unaff_r5 = unaff_r5 + 8;
          if (uVar3 == 0x11) goto code_r0x0c242a58;
          unaff_r6 = 1;
          unaff_r4 = puVar4;
          goto code_r0x0c24275c;
        case 3:
          if (unaff_r8[1] != 0) break;
          if (unaff_r6 == 0) {
            unaff_r8[1] = *unaff_r4;
            uVar3 = unaff_r4[1];
            goto joined_r0x0c242baa;
          }
          unaff_r8[1] = unaff_r9;
          goto code_r0x0c242748;
        case 4:
          goto code_r0x0c242a0e;
        case 5:
          unaff_r8[7] = unaff_r8[7] | 8;
code_r0x0c242a0e:
          if (unaff_r8[2] == 0) {
            if (unaff_r6 == 0) {
              uVar9 = *unaff_r4;
              unaff_r4 = unaff_r4 + 1;
            }
            if (uVar9 == 0) goto code_r0x0c242d1c;
code_r0x0c242de6:
            unaff_r8[2] = uVar9;
            goto joined_r0x0c242bf0;
          }
          break;
        case 6:
          if (unaff_r6 != 0) goto code_r0x0c242dce;
          unaff_r8[4] = *unaff_r4;
          unaff_r8[5] = 0;
          uVar3 = unaff_r4[1];
joined_r0x0c242baa:
          puVar4 = unaff_r4 + 2;
          goto joined_r0x0c24279a;
        case 7:
          if ((unaff_r8[7] & 10) == 0) {
            param_1 = unaff_r9;
            if (unaff_r6 == 0) {
              param_1 = *unaff_r4;
              unaff_r4 = unaff_r4 + 1;
            }
            goto LAB_0c242bc6;
          }
          break;
        case 8:
          if (unaff_r6 == 0) {
            unaff_r5 = (byte *)*unaff_r4;
            if (unaff_r5 != (byte *)0x0) {
              puVar4 = unaff_r4 + 1;
              goto code_r0x0c24274a;
            }
            goto code_r0x0c242d1c;
          }
          piVar17 = (int *)0x6;
          puVar14 = puRam0c242ec8;
          goto code_r0x0c2429b2;
        default:
          piVar17 = (int *)0x4;
          puVar14 = puRam0c242c78;
          goto code_r0x0c2429b2;
        case 10:
          if (unaff_r6 == 0) {
            uVar9 = unaff_r8[2];
            puVar4 = unaff_r4 + 1;
            uVar3 = *unaff_r4;
          }
          else {
            uVar9 = unaff_r8[2];
            puVar4 = unaff_r4;
            uVar3 = unaff_r9;
          }
          unaff_r4 = puVar4;
          if (uVar9 != 0) {
            if (-1 < (int)(unaff_r8[7] << 0x1f)) break;
            if (uVar3 != 0) {
              uVar3 = (*(code *)*puRam0c242c7c)();
              puVar14 = puRam0c242ec8;
              if (uVar3 != 0) {
                puVar4 = (uint *)(*(code *)*puRam0c242c80)(1,0x40);
                if (puVar4 != (uint *)0x0) {
                  puVar4[2] = uVar3;
                  puVar4[7] = 1;
                  puVar4[0xd] = unaff_r8[0xd];
                  unaff_r8[0xd] = (uint)puVar4;
                  *(undefined1 *)((int)puVar4 + 0x39) = 1;
                  unaff_r8 = puVar4;
                  goto joined_r0x0c242af2;
                }
code_r0x0c242eb8:
                puVar14 = puRam0c242ec8;
                (*(code *)*puRam0c242ec8)(uVar3);
              }
              goto code_r0x0c242e80;
            }
            goto code_r0x0c242d1c;
          }
          if (uVar3 == 0) goto code_r0x0c242d1c;
          uVar3 = (*(code *)*puRam0c242ec4)();
          unaff_r8[2] = uVar3;
          puVar14 = puRam0c242ec8;
          if (uVar3 == 0) goto code_r0x0c242e80;
          *(undefined1 *)((int)unaff_r8 + 0x39) = 1;
          unaff_r8[7] = unaff_r8[7] | 1;
          goto joined_r0x0c242bf0;
        case 0xb:
        case 0x10:
          uVar3 = unaff_r9;
          if (unaff_r6 == 0) {
            uVar3 = *unaff_r4;
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r8[10] == 0) {
            uVar3 = (*(code *)*puRam0c242c7c)(uVar3);
            unaff_r8[10] = uVar3;
            puVar14 = puRam0c242ec8;
            if (uVar3 == 0) goto code_r0x0c242e80;
            *(undefined1 *)((int)unaff_r8 + 0x3b) = 1;
            goto joined_r0x0c242bf0;
          }
          break;
        case 0xc:
          unaff_r8[7] = unaff_r8[7] | 0x30;
          if (unaff_r8[8] != 0) break;
          if (unaff_r6 == 0) {
            uVar9 = *unaff_r4;
            unaff_r4 = unaff_r4 + 1;
          }
          if (uVar9 != 0) {
            unaff_r8[8] = uVar9;
            goto code_r0x0c242de6;
          }
          goto code_r0x0c242d1c;
        case 0xd:
          if (unaff_r8[9] == 0) {
            if (unaff_r6 != 0) {
              unaff_r8[9] = unaff_r9;
              goto code_r0x0c242748;
            }
            unaff_r8[9] = *unaff_r4;
            puVar4 = unaff_r4 + 2;
            uVar3 = unaff_r4[1];
            goto joined_r0x0c24279a;
          }
          break;
        case 0xe:
          if (unaff_r6 == 0) {
            uVar9 = unaff_r8[6];
            puVar4 = unaff_r4 + 1;
            uVar3 = *unaff_r4;
          }
          else {
            uVar9 = unaff_r8[6];
            puVar4 = unaff_r4;
            uVar3 = unaff_r9;
          }
          unaff_r4 = puVar4;
          if (uVar9 == 0) {
            if (uVar3 == 0) goto code_r0x0c242d1c;
            uVar3 = (*(code *)*puRam0c242ec4)();
            unaff_r8[6] = uVar3;
            puVar14 = puRam0c242ec8;
            if (uVar3 == 0) goto code_r0x0c242e80;
            *(undefined1 *)((int)unaff_r8 + 0x3a) = 1;
            goto joined_r0x0c242bf0;
          }
          if ((int)(unaff_r8[7] << 0x1f) < 0) {
            if (uVar3 == 0) goto code_r0x0c242d1c;
            uVar3 = (*(code *)*puRam0c242c7c)();
            puVar14 = puRam0c242ec8;
            if (uVar3 == 0) goto code_r0x0c242e80;
            puVar4 = (uint *)(*(code *)*puRam0c242c80)(1,0x40);
            if (puVar4 == (uint *)0x0) goto code_r0x0c242eb8;
            puVar4[6] = uVar3;
            puVar4[7] = 1;
            puVar4[0xd] = unaff_r8[0xd];
            unaff_r8[0xd] = (uint)puVar4;
            *(undefined1 *)((int)puVar4 + 0x3a) = 1;
            unaff_r8 = puVar4;
            goto joined_r0x0c242bf0;
          }
          break;
        case 0xf:
          uVar3 = unaff_r9;
          if (unaff_r6 == 0) {
            uVar3 = *unaff_r4;
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r8[0xc] == 0) {
            unaff_r8[0xc] = uVar3;
            goto joined_r0x0c242bf0;
          }
          break;
        case 0x13:
          unaff_r8[7] = unaff_r8[7] | 0x40;
          if (unaff_r8[0xb] == 0) {
            uVar3 = unaff_r9;
            if (unaff_r6 == 0) {
              uVar3 = *unaff_r4;
              unaff_r4 = unaff_r4 + 1;
            }
            if (uVar3 == 0) goto code_r0x0c242d1c;
            unaff_r8[0xb] = uVar3;
            unaff_r8[2] = uVar3;
            goto joined_r0x0c242bf0;
          }
          break;
        case 0x14:
          goto code_r0x0c242b0a;
        }
        piVar17 = (int *)0x2;
        puVar14 = puRam0c242c78;
        goto code_r0x0c2429b2;
      }
code_r0x0c24279c:
      iVar16 = *unaff_r10;
      if (iVar16 == 0) goto code_r0x0c242924;
      iVar11 = 0;
      iVar2 = 0;
      *(int **)(unaff_r7 + 0xc) = unaff_r10;
      piVar17 = unaff_r10;
      goto code_r0x0c2427b4;
    }
code_r0x0c242e80:
    piVar17 = (int *)0x1;
  }
code_r0x0c2429b2:
  do {
    if ((char)piVar15[0xe] != '\0') {
      (*(code *)*puVar14)(*piVar15);
      *piVar15 = 0;
      *(undefined1 *)(piVar15 + 0xe) = 0;
    }
    if (*(char *)((int)piVar15 + 0x39) != '\0') {
      (*(code *)*puVar14)(piVar15[2]);
      piVar15[2] = 0;
      *(undefined1 *)((int)piVar15 + 0x39) = 0;
    }
    if (*(char *)((int)piVar15 + 0x3a) != '\0') {
      (*(code *)*puVar14)(piVar15[6]);
      piVar15[6] = 0;
      *(undefined1 *)((int)piVar15 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar15 + 0x3b) == '\0') {
      piVar1 = piVar15 + 0xd;
      piVar15 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) break;
      goto code_r0x0c2429b2;
    }
    (*(code *)*puVar14)(piVar15[10]);
    piVar15[10] = 0;
    *(undefined1 *)((int)piVar15 + 0x3b) = 0;
    piVar1 = piVar15 + 0xd;
    piVar15 = (int *)*piVar1;
  } while ((int *)*piVar1 != (int *)0x0);
code_r0x0c242982:
  do {
    piVar15 = (int *)unaff_r10[0xd];
    (*(code *)*puVar14)(unaff_r10);
    unaff_r10 = piVar15;
  } while (piVar15 != (int *)0x0);
  return piVar17;
code_r0x0c242b0a:
  unaff_r8[7] = unaff_r8[7] | 0x80;
  if (unaff_r6 != 0) {
code_r0x0c242dce:
    unaff_r8[4] = unaff_r9;
    unaff_r8[5] = 0;
    goto code_r0x0c242748;
  }
  puVar13 = (uint *)((int)unaff_r4 + 7U & 0xfffffff8);
  uVar3 = puVar13[1];
  unaff_r8[4] = *puVar13;
  unaff_r8[5] = uVar3;
  puVar4 = puVar13 + 3;
  uVar3 = puVar13[2];
  goto joined_r0x0c24279a;
code_r0x0c242a58:
  unaff_r4 = puVar4 + 1;
  unaff_r6 = 0;
  uVar3 = *puVar4 & 0xff;
  if (uVar3 == 0x11) goto code_r0x0c24279c;
  goto code_r0x0c24275c;
code_r0x0c2427b4:
  if ((piVar17[2] != 0) || (iVar2 != 0)) {
    iVar6 = piVar17[4];
    iVar5 = piVar17[5];
    uVar3 = piVar17[7];
    *(int *)(unaff_r7 + 0x10) = iVar11;
    if (iVar6 == 0 && iVar5 == 0) goto code_r0x0c242916;
code_r0x0c2427d0:
    piVar15 = piVar17;
    iVar5 = iVar2;
    if (-1 < (int)(uVar3 << 0x1f)) {
      do {
        piVar17 = piVar15;
        if (((piVar15[8] == 0) && ((uVar3 & 0x30) == 0x30)) || ((uVar3 & 10) == 10)) break;
        if (((uVar3 & 0x11) != 0) && (piVar15[6] == 0)) {
          if ((int)(uVar3 << 0x1b) < 0) {
            iVar16 = piVar15[10];
          }
          else {
            iVar16 = piVar15[2];
          }
          iVar16 = func_0x0c2527b8(iVar16);
          if ((iVar16 == 0) && (iVar16 = iRam0c242ecc, iVar11 != 0)) {
            iVar16 = iVar11;
          }
          iVar16 = (*(code *)*puRam0c242ec4)(iVar16);
          piVar15[6] = iVar16;
          if (iVar16 != 0) {
            iVar16 = *piVar15;
            *(undefined1 *)((int)piVar15 + 0x3a) = 1;
            goto joined_r0x0c242d02;
          }
code_r0x0c242d30:
          piVar17 = (int *)0x1;
          unaff_r10 = *(int **)(unaff_r7 + 0xc);
          puVar14 = puRam0c2429a4;
          goto code_r0x0c24292e;
        }
joined_r0x0c242d02:
        if (iVar16 == 0) {
          uVar3 = piVar15[7];
          if (((uVar3 & 4) != 0) || (*(int **)(unaff_r7 + 0xc) != piVar15)) goto code_r0x0c24281c;
          goto code_r0x0c242d30;
        }
        iVar2 = piVar15[1];
        if (iVar2 == 0) {
          uVar3 = piVar15[7];
          if (((uVar3 & 4) == 0) && (*(int **)(unaff_r7 + 0xc) == piVar15)) {
            iVar2 = func_0x0c4c8604(iVar16);
            iVar2 = iVar2 + 1;
code_r0x0c242da8:
            iVar16 = func_0x0c261398(iVar16,iVar2);
            *piVar15 = iVar16;
            if (iVar16 == 0) goto code_r0x0c242d30;
            uVar3 = piVar15[7];
            *(undefined1 *)(piVar15 + 0xe) = 1;
          }
        }
        else {
          pcVar10 = (char *)(iVar16 + -1);
          do {
            pcVar10 = pcVar10 + 1;
            if (*pcVar10 == '\0') {
              piVar17 = (int *)0x3;
              unaff_r10 = *(int **)(unaff_r7 + 0xc);
              puVar14 = puRam0c2429a4;
              goto code_r0x0c24292e;
            }
          } while (pcVar10 != (char *)(iVar2 + -1 + iVar16));
          uVar3 = piVar15[7];
          if (((uVar3 & 4) == 0) && (*(int **)(unaff_r7 + 0xc) == piVar15)) goto code_r0x0c242da8;
        }
code_r0x0c24281c:
        iVar11 = piVar15[2];
        iVar2 = piVar15[4];
        if (((uVar3 & 0x6b) == 0) && (iVar11 != 0)) {
          if (iVar2 == 0) {
            iVar2 = func_0x0c4c8604(iVar11);
            iVar2 = iVar2 + 1;
          }
          iVar11 = func_0x0c261398(iVar11,iVar2);
          piVar15[2] = iVar11;
          if (iVar11 == 0) goto code_r0x0c242d30;
          iVar16 = *piVar15;
          uVar3 = piVar15[7];
          *(undefined1 *)((int)piVar15 + 0x39) = 1;
        }
        iVar6 = piVar15[1];
        iVar12 = piVar15[9];
        if (iVar6 != 0) {
          if ((-1 < iVar12) && (-1 < iVar6)) goto code_r0x0c24287a;
          goto code_r0x0c242d30;
        }
        if (iVar16 == 0) {
          if (-1 < iVar12) {
            iVar6 = 0;
            goto code_r0x0c24287a;
          }
          goto code_r0x0c242d30;
        }
        iVar6 = func_0x0c4c8604(iVar16);
        if (iVar12 < 0) goto code_r0x0c242d30;
code_r0x0c24287a:
        puVar14 = puRam0c2429a0;
        *(int *)(unaff_r7 + 0x24) = piVar15[8];
        *(int *)(unaff_r7 + 0x14) = piVar15[6];
        *(int *)(unaff_r7 + 0x20) = piVar15[0xc];
        pcVar8 = (code *)*puVar14;
        *(int *)(unaff_r7 + 0x1c) = piVar15[10];
        uVar18 = *(undefined8 *)(piVar15 + 4);
        *(int *)(unaff_r7 + 0x18) = piVar15[0xb];
        iVar2 = (*pcVar8)(1,0x40);
        if (iVar2 == 0) goto code_r0x0c242d30;
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(unaff_r7 + 0x24);
        *(int *)(iVar2 + 0x18) = iVar12;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
        *(undefined8 *)(iVar2 + 0x38) = uVar18;
        *(undefined4 *)(iVar2 + 0x1c) = uVar7;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x20);
        *(int *)(iVar2 + 4) = iVar16;
        *(int *)(iVar2 + 8) = iVar6;
        *(undefined4 *)(iVar2 + 0x20) = uVar7;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
        *(int *)(iVar2 + 0xc) = iVar11;
        *(undefined4 *)(iVar2 + 0x2c) = uVar7;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
        *(uint *)(iVar2 + 0x28) = uVar3 | 0x80;
        *(undefined4 *)(iVar2 + 0x30) = uVar7;
        if (iVar5 == 0) {
          piVar17 = (int *)**(undefined4 **)(unaff_r7 + 8);
          if (piVar17 == (int *)0x0) {
            piVar17 = *(int **)(unaff_r7 + 4);
          }
          *piVar17 = iVar2;
          **(int **)(unaff_r7 + 8) = iVar2;
        }
        else {
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
          *(int *)(iVar5 + 0x24) = iVar2;
        }
        iVar11 = piVar15[6];
        piVar17 = (int *)piVar15[0xd];
        if (iVar11 == 0) {
          if (piVar17 == (int *)0x0) goto code_r0x0c242eac;
          iVar11 = *(int *)(unaff_r7 + 0x10);
        }
        else if (piVar17 == (int *)0x0) {
code_r0x0c242eac:
          unaff_r10 = *(int **)(unaff_r7 + 0xc);
          puVar14 = puRam0c242ec8;
          goto code_r0x0c242982;
        }
        iVar16 = *piVar17;
        if (iVar16 != 0) goto code_r0x0c2427b4;
        iVar6 = piVar17[4];
        iVar5 = piVar17[5];
        uVar3 = piVar17[7];
        *(int *)(unaff_r7 + 0x10) = iVar11;
        if (iVar6 != 0 || iVar5 != 0) goto code_r0x0c2427d0;
code_r0x0c242916:
        piVar15 = piVar17;
        iVar5 = iVar2;
        if ((uVar3 & 9) == 9) break;
      } while( true );
    }
  }
  unaff_r10 = *(int **)(unaff_r7 + 0xc);
  piVar15 = piVar17;
code_r0x0c242924:
  piVar17 = (int *)0x5;
  puVar14 = puRam0c2429a4;
code_r0x0c24292e:
  do {
    if ((char)piVar15[0xe] != '\0') {
      (*(code *)*puVar14)(*piVar15);
      *piVar15 = 0;
      *(undefined1 *)(piVar15 + 0xe) = 0;
    }
    if (*(char *)((int)piVar15 + 0x39) != '\0') {
      (*(code *)*puVar14)(piVar15[2]);
      piVar15[2] = 0;
      *(undefined1 *)((int)piVar15 + 0x39) = 0;
    }
    if (*(char *)((int)piVar15 + 0x3a) != '\0') {
      (*(code *)*puVar14)(piVar15[6]);
      piVar15[6] = 0;
      *(undefined1 *)((int)piVar15 + 0x3a) = 0;
    }
    if (*(char *)((int)piVar15 + 0x3b) == '\0') {
      piVar15 = (int *)piVar15[0xd];
      if (piVar15 == (int *)0x0) break;
      goto code_r0x0c24292e;
    }
    (*(code *)*puVar14)(piVar15[10]);
    piVar15[10] = 0;
    *(undefined1 *)((int)piVar15 + 0x3b) = 0;
    piVar15 = (int *)piVar15[0xd];
  } while (piVar15 != (int *)0x0);
  goto code_r0x0c242982;
}

