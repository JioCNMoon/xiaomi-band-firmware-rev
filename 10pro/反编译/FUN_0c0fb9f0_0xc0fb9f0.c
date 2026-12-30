// FUN_0c0fb9f0 @ 0xc0fb9f0  (thumb)

int * FUN_0c0fb9f0(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint extraout_r1;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *unaff_r8;
  int unaff_r9;
  int *piVar17;
  undefined4 *puVar18;
  int unaff_r10;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined **ppuStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  undefined *puStack_18;
  
  iVar14 = *(int *)(param_1 + 0x14);
  piVar16 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  puStack_18 = param_4;
  piVar2 = (int *)lv_cache_entry_dec_ref(piVar16);
  if (-1 < (int)piVar2) {
    iVar10 = *(int *)(iVar14 + 0x54) + -1;
    *(int *)(iVar14 + 0x54) = iVar10;
    if (iVar10 < 1) {
      uVar21 = FUN_0c105080(piVar16 + 0x34,iVar14);
      piVar2 = (int *)uVar21;
      piVar8 = piVar2 + 0x15;
      piVar7 = (int *)&UNK_0c0fba3c;
      switch(piVar8) {
      case (int *)0x0:
FUN_0c1bbb92:
        piVar2 = (int *)uVar21;
        *piVar8 = (int)((ulonglong)uVar21 >> 0x20);
        piVar7[2] = 0;
        piVar7[3] = 0;
        iVar10 = *(int *)(iVar14 + 0x50);
        *(int **)(iVar10 + 4) = piVar7 + 2;
        piVar7[2] = iVar10;
        piVar7[3] = (int)piVar16;
        *(int **)(iVar14 + 0x50) = piVar7 + 2;
        uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
        *(char *)(piVar7 + 1) = (char)uVar6;
code_r0x0c1bb088:
        piVar7 = (int *)piVar2[0x22];
        if ((piVar2[0x23] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        iVar10 = *(int *)(iVar14 + 0x40);
        if (0 < iVar10) {
          iVar11 = 0;
          do {
            uVar4 = *(uint *)(piVar2[8] + iVar11 * 8 + 4);
            puVar9 = *(uint **)(piVar2[8] + iVar11 * 8);
            uVar6 = uVar4 + 2;
            if (0xfffffffd < uVar4) {
              uVar6 = *puVar9 + 1;
              *puVar9 = uVar6;
              if (uVar6 == 1) {
                uVar6 = 0;
                uVar4 = puVar9[2];
                puVar3 = (uint *)puVar9[3];
                *(uint **)(uVar4 + 4) = puVar3;
                *puVar3 = uVar4;
                puVar9[2] = 0;
                puVar9[3] = 0;
                uVar4 = *(uint *)(iVar14 + 0x50);
                *(uint **)(uVar4 + 4) = puVar9 + 2;
                puVar9[2] = uVar4;
                puVar9[3] = (uint)piVar16;
                *(uint **)(iVar14 + 0x50) = puVar9 + 2;
                *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
              }
              iVar10 = *(int *)(iVar14 + 0x40);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar10);
        }
        piVar7 = (int *)piVar2[0x24];
        if ((piVar2[0x25] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[0x26];
        if ((piVar2[0x27] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[0x12];
        if ((piVar2[0x13] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[0xe];
        if ((piVar2[0xf] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[0x10];
        if ((piVar2[0x11] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[0xc];
        if ((piVar2[0xd] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        piVar7 = (int *)piVar2[10];
        if ((piVar2[0xb] + 2U < 2) && (iVar11 = *piVar7, *piVar7 = iVar11 + 1, iVar11 + 1 == 1)) {
          iVar10 = piVar7[2];
          piVar8 = (int *)piVar7[3];
          *(int **)(iVar10 + 4) = piVar8;
          *piVar8 = iVar10;
          piVar7[2] = 0;
          piVar7[3] = 0;
          iVar10 = *(int *)(iVar14 + 0x50);
          *(int **)(iVar10 + 4) = piVar7 + 2;
          piVar7[2] = iVar10;
          piVar7[3] = (int)piVar16;
          *(int **)(iVar14 + 0x50) = piVar7 + 2;
          uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
          *(char *)(piVar7 + 1) = (char)uVar6;
        }
        uVar22 = CONCAT44(uVar6,iVar10);
        piVar7 = (int *)piVar2[7];
        do {
          if (piVar7 != (int *)0x0) goto code_r0x0c1bb20c;
code_r0x0c1bb216:
          piVar2 = (int *)piVar2[1];
          if (piVar2 == piVar16) {
code_r0x0c1bb1a0:
            piVar7 = (int *)uVar22;
            piVar16 = *(int **)(iVar14 + 100);
            piVar2 = (int *)(iVar14 + 0x60);
            if (piVar16 == piVar2) goto code_r0x0c1bb7b6;
            goto code_r0x0c1bb1ac;
          }
          if (0 < piVar2[-2]) {
code_r0x0c1bae80:
            uVar6 = (uint)(uVar22 >> 0x20);
            puVar9 = (uint *)uVar22;
            bVar1 = *(byte *)(piVar2 + -1);
            *(byte *)(piVar2 + -1) = bVar1 & 0xf;
            switch(bVar1 & 0xf) {
            case 0:
              goto code_r0x0c1bb292;
            case 1:
              goto code_r0x0c1bb232;
            case 2:
              piVar7 = (int *)piVar2[9];
              if (piVar7 == (int *)0x0) goto code_r0x0c1bb216;
              break;
            case 3:
              uVar6 = *(byte *)((int)piVar2 + -3) & 1;
              if ((*(byte *)((int)piVar2 + -3) & 1) == 0) {
                piVar7 = (int *)piVar2[6];
                if (piVar7 != (int *)0x0) {
                  iVar10 = *piVar7 + 1;
                  uVar22 = CONCAT44(iVar10,puVar9);
                  *piVar7 = iVar10;
                  if (iVar10 == 1) {
                    iVar10 = piVar7[2];
                    piVar8 = (int *)piVar7[3];
                    *(int **)(iVar10 + 4) = piVar8;
                    *piVar8 = iVar10;
                    piVar7[2] = uVar6;
                    piVar7[3] = uVar6;
                    iVar10 = *(int *)(iVar14 + 0x50);
                    *(int **)(iVar10 + 4) = piVar7 + 2;
                    piVar7[2] = iVar10;
                    piVar7[3] = (int)piVar16;
                    *(int **)(iVar14 + 0x50) = piVar7 + 2;
                    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f | uVar6 << 4;
                    uVar22 = CONCAT44(uVar6,iVar10);
                    *(char *)(piVar7 + 1) = (char)uVar6;
                  }
                }
                goto code_r0x0c1bb216;
              }
              piVar7 = *(int **)piVar2[2];
              if ((uint)((int *)piVar2[2])[1] < 0xfffffffe) goto code_r0x0c1bb216;
              break;
            case 4:
              goto code_r0x0c1bb0f4;
            case 5:
              goto code_r0x0c1baea6;
            default:
              goto code_r0x0c1bbdc4;
            }
code_r0x0c1bb20c:
            iVar10 = *piVar7 + 1;
            *piVar7 = iVar10;
joined_r0x0c1bb214:
            if (iVar10 != 1) goto code_r0x0c1bb216;
            iVar10 = piVar7[2];
            piVar8 = (int *)piVar7[3];
            *(int **)(iVar10 + 4) = piVar8;
            *piVar8 = iVar10;
            piVar7[2] = 0;
            piVar7[3] = 0;
            iVar10 = *(int *)(iVar14 + 0x50);
            *(int **)(iVar10 + 4) = piVar7 + 2;
            piVar7[2] = iVar10;
            piVar7[3] = (int)piVar16;
            *(int **)(iVar14 + 0x50) = piVar7 + 2;
            bVar1 = *(byte *)(piVar7 + 1);
            uVar22 = (ulonglong)CONCAT14(bVar1,iVar10) & 0xffffff0fffffffff;
            *(byte *)(piVar7 + 1) = bVar1 & 0xf;
            piVar2 = (int *)piVar2[1];
            if (piVar2 == piVar16) goto code_r0x0c1bb1a0;
            uVar22 = (ulonglong)CONCAT14(bVar1,iVar10) & 0xffffff0fffffffff;
            if (piVar2[-2] < 1) goto code_r0x0c1bb226;
            goto code_r0x0c1bae80;
          }
code_r0x0c1bb226:
          FUN_0c124180(0x2cb3a3ec,0x172f,0);
          uVar6 = extraout_r1;
code_r0x0c1bb232:
          iVar10 = piVar2[0xc];
          if (0 < iVar10) {
            iVar11 = 0;
            do {
              uVar4 = *(uint *)(piVar2[0xb] + iVar11 * 8 + 4);
              puVar9 = *(uint **)(piVar2[0xb] + iVar11 * 8);
              uVar6 = uVar4 + 2;
              if (0xfffffffd < uVar4) {
                uVar6 = *puVar9 + 1;
                *puVar9 = uVar6;
                if (uVar6 == 1) {
                  uVar6 = 0;
                  uVar4 = puVar9[2];
                  puVar3 = (uint *)puVar9[3];
                  *(uint **)(uVar4 + 4) = puVar3;
                  *puVar3 = uVar4;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  uVar4 = *(uint *)(iVar14 + 0x50);
                  *(uint **)(uVar4 + 4) = puVar9 + 2;
                  puVar9[2] = uVar4;
                  puVar9[3] = (uint)piVar16;
                  *(uint **)(iVar14 + 0x50) = puVar9 + 2;
                  *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
                }
                iVar10 = piVar2[0xc];
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar10);
          }
          uVar22 = CONCAT44(uVar6,iVar10);
          piVar7 = (int *)piVar2[10];
        } while( true );
      case (int *)0x1:
      case (int *)0x2:
      case (int *)0x3:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
      case (int *)0xb:
      case (int *)0xc:
      case (int *)0xd:
      case (int *)0xe:
      case (int *)0xf:
      case (int *)0x10:
      case (int *)0x11:
      case (int *)0x12:
      case (int *)0x13:
      case (int *)0x14:
      case (int *)0x15:
      case (int *)0x16:
      case (int *)0x17:
      case (int *)0x18:
      case (int *)0x19:
      case (int *)0x1a:
      case (int *)0x1b:
      case (int *)0x1c:
      case (int *)0x1d:
      case (int *)0x1e:
      case (int *)0x1f:
      case (int *)0x20:
      case (int *)0x21:
      case (int *)0x22:
      case (int *)0x23:
      case (int *)0x24:
      case (int *)0x25:
      case (int *)0x26:
      case (int *)0x27:
      case (int *)0x28:
      case (int *)0x29:
      case (int *)0x2a:
      case (int *)0x2b:
      case (int *)0x2c:
      case (int *)0x2d:
      case (int *)0x2e:
      case (int *)0x2f:
      case (int *)0x30:
      case (int *)0x31:
      case (int *)0x32:
      case (int *)0x33:
      case (int *)0x34:
      case (int *)0x35:
      case (int *)0x36:
      case (int *)0x37:
      case (int *)0x38:
      case (int *)0x39:
      case (int *)0x3a:
      case (int *)0x3b:
      case (int *)0x3c:
      case (int *)0x3d:
      case (int *)0x3e:
      case (int *)0x3f:
      case (int *)0x40:
      case (int *)0x41:
      case (int *)0x42:
      case (int *)0x43:
      case (int *)0x44:
      case (int *)0x45:
      case (int *)0x46:
      case (int *)0x47:
      case (int *)0x48:
      case (int *)0x49:
      case (int *)0x4a:
      case (int *)0x4b:
      case (int *)0x4c:
      case (int *)0x4d:
      case (int *)0x4e:
      case (int *)0x4f:
      case (int *)0x50:
      case (int *)0x51:
      case (int *)0x52:
        goto FUN_0c1bba0e;
      }
    }
    FUN_0c12697c(piVar16);
    if (*(int *)(iVar14 + 0x54) < 1) {
      aod_alarm_cb(iVar14);
      return piVar2;
    }
  }
  return piVar2;
code_r0x0c1baea6:
  unaff_r8 = piVar2 + 0x36;
  for (piVar7 = (int *)piVar2[0x37]; piVar7 != unaff_r8; piVar7 = (int *)piVar7[1]) {
    unaff_r9 = piVar7[6];
    if (0 < unaff_r9) {
      iVar10 = 0;
      uVar6 = 0;
      do {
        if ((*(char *)(piVar7[5] + iVar10 + 8) == '\0') &&
           (piVar8 = *(int **)(piVar7[5] + iVar10 + 4), piVar8 != (int *)0x0)) {
          iVar11 = *piVar8;
          *piVar8 = iVar11 + 1;
          if (iVar11 + 1 == 1) {
            unaff_r10 = piVar8[2];
            piVar17 = (int *)piVar8[3];
            *(int **)(unaff_r10 + 4) = piVar17;
            *piVar17 = unaff_r10;
            piVar8[2] = 0;
            piVar8[3] = 0;
            iVar11 = *(int *)(iVar14 + 0x50);
            *(int **)(iVar11 + 4) = piVar8 + 2;
            piVar8[2] = iVar11;
            piVar8[3] = (int)piVar16;
            *(int **)(iVar14 + 0x50) = piVar8 + 2;
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xf;
          }
          unaff_r9 = piVar7[6];
        }
        uVar6 = uVar6 + 1;
        iVar10 = iVar10 + 0x14;
      } while ((int)uVar6 < unaff_r9);
    }
    piVar8 = (int *)piVar7[0xe];
    if ((piVar7[0xf] + 2U < 2) && (iVar10 = *piVar8, *piVar8 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar8[2];
      piVar17 = (int *)piVar8[3];
      *(int **)(iVar10 + 4) = piVar17;
      *piVar17 = iVar10;
      piVar8[2] = 0;
      piVar8[3] = 0;
      iVar10 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar10 + 4) = piVar8 + 2;
      piVar8[2] = iVar10;
      piVar8[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar8 + 2;
      uVar6 = *(byte *)(piVar8 + 1) & 0xffffff0f;
      *(char *)(piVar8 + 1) = (char)uVar6;
    }
    piVar8 = (int *)piVar7[0x10];
    if ((piVar7[0x11] + 2U < 2) && (iVar10 = *piVar8, *piVar8 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar8[2];
      piVar17 = (int *)piVar8[3];
      *(int **)(iVar10 + 4) = piVar17;
      *piVar17 = iVar10;
      piVar8[2] = 0;
      piVar8[3] = 0;
      iVar10 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar10 + 4) = piVar8 + 2;
      piVar8[2] = iVar10;
      piVar8[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar8 + 2;
      uVar6 = *(byte *)(piVar8 + 1) & 0xffffff0f;
      *(char *)(piVar8 + 1) = (char)uVar6;
    }
    piVar8 = (int *)piVar7[0x16];
    if ((piVar7[0x17] + 2U < 2) && (iVar10 = *piVar8, *piVar8 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar8[2];
      piVar17 = (int *)piVar8[3];
      *(int **)(iVar10 + 4) = piVar17;
      *piVar17 = iVar10;
      piVar8[2] = 0;
      piVar8[3] = 0;
      iVar10 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar10 + 4) = piVar8 + 2;
      piVar8[2] = iVar10;
      piVar8[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar8 + 2;
      uVar6 = *(byte *)(piVar8 + 1) & 0xffffff0f;
      *(char *)(piVar8 + 1) = (char)uVar6;
    }
    piVar8 = (int *)piVar7[0x18];
    if ((piVar7[0x19] + 2U < 2) && (iVar10 = *piVar8, *piVar8 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar8[2];
      piVar17 = (int *)piVar8[3];
      *(int **)(iVar10 + 4) = piVar17;
      *piVar17 = iVar10;
      piVar8[2] = 0;
      piVar8[3] = 0;
      iVar10 = *(int *)(iVar14 + 0x50);
      *(int **)(iVar10 + 4) = piVar8 + 2;
      piVar8[2] = iVar10;
      piVar8[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar8 + 2;
      uVar6 = *(byte *)(piVar8 + 1) & 0xffffff0f;
      *(char *)(piVar8 + 1) = (char)uVar6;
    }
  }
  piVar7 = (int *)piVar2[0x2e];
  if ((piVar2[0x2f] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x30];
  if ((piVar2[0x31] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar8 = (int *)0x0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    uVar21 = CONCAT44(piVar7 + 2,piVar2);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
FUN_0c1bba0e:
    piVar2 = (int *)uVar21;
    *(int *)(iVar14 + 0x50) = (int)((ulonglong)uVar21 >> 0x20);
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f | ((uint)piVar8 & 0xf) << 4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c0fba40) is written */
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x2a];
  if ((piVar2[0x2b] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x2c];
  if ((piVar2[0x2d] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x28];
  if ((piVar2[0x29] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x14];
  if ((piVar2[0x15] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x16];
  if ((piVar2[0x17] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x18];
  if ((piVar2[0x19] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x1a];
  if ((piVar2[0x1b] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x1c];
  if ((piVar2[0x1d] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x1e];
  if ((piVar2[0x1f] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar6 = *(byte *)(piVar7 + 1) & 0xffffff0f;
    *(char *)(piVar7 + 1) = (char)uVar6;
  }
  piVar7 = (int *)piVar2[0x20];
  if ((1 < piVar2[0x21] + 2U) || (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 != 1))
  goto code_r0x0c1bb088;
  uVar21 = CONCAT44(piVar7[2],piVar2);
  piVar8 = (int *)piVar7[3];
  *(int **)(piVar7[2] + 4) = piVar8;
  goto FUN_0c1bbb92;
code_r0x0c1bb0f4:
  if (piVar2[6] == 0) {
    piVar7 = (int *)piVar2[0xe];
    if ((piVar2[0xf] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar7[2];
      piVar8 = (int *)piVar7[3];
      *(int **)(iVar10 + 4) = piVar8;
      *piVar8 = iVar10;
      piVar7[2] = 0;
      piVar7[3] = 0;
      puVar9 = *(uint **)(iVar14 + 0x50);
      puVar9[1] = (uint)(piVar7 + 2);
      piVar7[2] = (int)puVar9;
      piVar7[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar7 + 2;
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
    }
    piVar7 = (int *)piVar2[2];
    if ((piVar2[3] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
      iVar10 = piVar7[2];
      piVar8 = (int *)piVar7[3];
      *(int **)(iVar10 + 4) = piVar8;
      *piVar8 = iVar10;
      piVar7[2] = 0;
      piVar7[3] = 0;
      puVar9 = *(uint **)(iVar14 + 0x50);
      puVar9[1] = (uint)(piVar7 + 2);
      piVar7[2] = (int)puVar9;
      piVar7[3] = (int)piVar16;
      *(int **)(iVar14 + 0x50) = piVar7 + 2;
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
    }
    puVar18 = (undefined4 *)piVar2[0x17];
    uVar22 = CONCAT44(puVar18,puVar9);
    if (puVar18 != (undefined4 *)0x0) {
      puVar12 = (undefined4 *)piVar2[0x10];
      while (uVar22 = CONCAT44(puVar18,puVar9), puVar12 < puVar18) {
        while( true ) {
          puVar9 = (uint *)*puVar12;
          puVar3 = puVar12 + 1;
          puVar12 = puVar12 + 2;
          if (*puVar3 < 0xfffffffe) break;
          uVar6 = *puVar9;
          *puVar9 = uVar6 + 1;
          if (uVar6 + 1 == 1) {
            uVar6 = puVar9[2];
            puVar3 = (uint *)puVar9[3];
            *(uint **)(uVar6 + 4) = puVar3;
            *puVar3 = uVar6;
            puVar9[2] = 0;
            puVar9[3] = 0;
            uVar6 = *(uint *)(iVar14 + 0x50);
            *(uint **)(uVar6 + 4) = puVar9 + 2;
            puVar9[2] = uVar6;
            puVar9[3] = (uint)piVar16;
            *(uint **)(iVar14 + 0x50) = puVar9 + 2;
            *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          }
          puVar18 = (undefined4 *)piVar2[0x17];
          uVar22 = CONCAT44(puVar18,puVar9);
          if (puVar18 <= puVar12) goto code_r0x0c1bb14c;
        }
      }
    }
  }
code_r0x0c1bb14c:
  piVar7 = (int *)piVar2[8];
  if ((piVar2[9] + 2U < 2) && (iVar10 = *piVar7, *piVar7 = iVar10 + 1, iVar10 + 1 == 1)) {
    iVar10 = piVar7[2];
    piVar8 = (int *)piVar7[3];
    *(int **)(iVar10 + 4) = piVar8;
    *piVar8 = iVar10;
    piVar7[2] = 0;
    piVar7[3] = 0;
    iVar10 = *(int *)(iVar14 + 0x50);
    *(int **)(iVar10 + 4) = piVar7 + 2;
    piVar7[2] = iVar10;
    piVar7[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = piVar7 + 2;
    uVar22 = (ulonglong)CONCAT14(*(byte *)(piVar7 + 1),iVar10) & 0xffffff0fffffffff;
    *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) & 0xf;
  }
  piVar7 = (int *)piVar2[10];
  if (0xfffffffd < (uint)piVar2[0xb]) {
    iVar10 = *piVar7 + 1;
    *piVar7 = iVar10;
    goto joined_r0x0c1bb214;
  }
  goto code_r0x0c1bb216;
code_r0x0c1bb1ac:
  uVar6 = (uint)(uVar22 >> 0x20);
  switch(*(byte *)(piVar16 + -1) & 0xf) {
  case 0:
    unaff_r8 = (int *)piVar16[2];
    piVar7 = unaff_r8 + 0xc;
    *unaff_r8 = *unaff_r8 + 1;
    iVar10 = unaff_r8[8];
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while (uVar6 = piVar7[1], uVar6 == 0) {
code_r0x0c1bb8f6:
          iVar11 = iVar11 + 1;
          piVar7 = piVar7 + 2;
          if (iVar10 <= iVar11) goto code_r0x0c1bb944;
        }
        iVar19 = piVar16[3];
        unaff_r10 = iVar11 * 8;
        unaff_r9 = iVar19 + iVar11 * 8;
        if (0x3f < *(byte *)((int)piVar7 + 3)) {
          uVar6 = *(byte *)((int)piVar7 + 3) >> 2 & 0x30;
          if (uVar6 == 0x10) {
            puVar9 = *(uint **)(iVar19 + unaff_r10);
            if (puVar9 != (uint *)0x0) {
              uVar6 = *puVar9 + 1;
              *puVar9 = uVar6;
            }
            puVar9 = *(uint **)(unaff_r9 + 4);
            if (puVar9 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
            uVar6 = *puVar9 + 1;
            *puVar9 = uVar6;
            iVar10 = unaff_r8[8];
          }
          else if (uVar6 == 0x20) {
            uVar6 = **(uint **)(iVar19 + unaff_r10) + 1;
            **(uint **)(iVar19 + unaff_r10) = uVar6;
            iVar10 = unaff_r8[8];
          }
          else if (uVar6 == 0x30) {
            puVar9 = (uint *)(*(uint *)(iVar19 + unaff_r10) & 0xfffffffc);
            goto code_r0x0c1bb992;
          }
          goto code_r0x0c1bb8f6;
        }
        puVar9 = *(uint **)(iVar19 + iVar11 * 8);
        uVar6 = *(uint *)(unaff_r9 + 4) + 2;
        if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) goto code_r0x0c1bb8f6;
        uVar6 = *puVar9 + 1;
        *puVar9 = uVar6;
code_r0x0c1bb936:
        iVar10 = unaff_r8[8];
        iVar11 = iVar11 + 1;
        piVar7 = piVar7 + 2;
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb944:
    uVar22 = CONCAT44(uVar6,iVar10);
    if (*(ushort *)((int)piVar16 + -2) != 1) {
      pcVar5 = *(code **)(*(int *)(iVar14 + 0x44) + (uint)*(ushort *)((int)piVar16 + -2) * 0x18 +
                         0xc);
      uVar22 = CONCAT44(pcVar5,iVar10);
      if (pcVar5 != (code *)0x0) {
        puStack_18 = &UNK_0c2730f9;
        uVar22 = (*pcVar5)(iVar14,pcVar5,piVar16 + -2,0xffffffff);
      }
    }
    break;
  case 1:
    iVar10 = piVar16[0xc];
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while( true ) {
          uVar6 = *(uint *)(piVar16[0xb] + iVar11 * 8 + 4);
          piVar7 = *(int **)(piVar16[0xb] + iVar11 * 8);
          iVar19 = uVar6 + 2;
          uVar22 = CONCAT44(iVar19,piVar7);
          if (0xfffffffd < uVar6) break;
          iVar11 = iVar11 + 1;
          uVar22 = CONCAT44(iVar19,piVar7);
          if (iVar10 <= iVar11) goto code_r0x0c1bb8be;
        }
        iVar11 = iVar11 + 1;
        *piVar7 = *piVar7 + 1;
        iVar10 = piVar16[0xc];
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb8be:
    piVar8 = (int *)piVar16[10];
    goto joined_r0x0c1bb9b6;
  case 2:
    piVar8 = (int *)piVar16[9];
joined_r0x0c1bb9b6:
    if (piVar8 != (int *)0x0) {
code_r0x0c1bb878:
      *piVar8 = *piVar8 + 1;
    }
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)piVar16 + -3) << 0x1f)) {
      piVar8 = (int *)piVar16[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar8 = *(int **)piVar16[2];
    if (0xfffffffd < (uint)((int *)piVar16[2])[1]) goto code_r0x0c1bb878;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    unaff_r8 = piVar16 + 0x36;
    for (piVar7 = (int *)piVar16[0x37]; unaff_r8 != piVar7; piVar7 = (int *)piVar7[1]) {
      while( true ) {
        iVar10 = piVar7[6];
        if (0 < iVar10) {
          iVar11 = 0;
          uVar6 = 0;
          do {
            if ((*(char *)(piVar7[5] + iVar11 + 8) == '\0') &&
               (piVar8 = *(int **)(piVar7[5] + iVar11 + 4), piVar8 != (int *)0x0)) {
              *piVar8 = *piVar8 + 1;
              iVar10 = piVar7[6];
            }
            uVar6 = uVar6 + 1;
            iVar11 = iVar11 + 0x14;
          } while ((int)uVar6 < iVar10);
        }
        if (0xfffffffd < (uint)piVar7[0xf]) {
          *(int *)piVar7[0xe] = *(int *)piVar7[0xe] + 1;
        }
        if (0xfffffffd < (uint)piVar7[0x11]) {
          *(int *)piVar7[0x10] = *(int *)piVar7[0x10] + 1;
        }
        if (0xfffffffd < (uint)piVar7[0x17]) {
          *(int *)piVar7[0x16] = *(int *)piVar7[0x16] + 1;
        }
        if ((uint)piVar7[0x19] < 0xfffffffe) break;
        *(int *)piVar7[0x18] = *(int *)piVar7[0x18] + 1;
        piVar7 = (int *)piVar7[1];
        if (unaff_r8 == piVar7) goto code_r0x0c1bb604;
      }
    }
code_r0x0c1bb604:
    if (0xfffffffd < (uint)piVar16[0x2f]) {
      *(int *)piVar16[0x2e] = *(int *)piVar16[0x2e] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x31]) {
      *(int *)piVar16[0x30] = *(int *)piVar16[0x30] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x2b]) {
      *(int *)piVar16[0x2a] = *(int *)piVar16[0x2a] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x2d]) {
      *(int *)piVar16[0x2c] = *(int *)piVar16[0x2c] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x29]) {
      *(int *)piVar16[0x28] = *(int *)piVar16[0x28] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x15]) {
      *(int *)piVar16[0x14] = *(int *)piVar16[0x14] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x17]) {
      *(int *)piVar16[0x16] = *(int *)piVar16[0x16] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x19]) {
      *(int *)piVar16[0x18] = *(int *)piVar16[0x18] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x1b]) {
      *(int *)piVar16[0x1a] = *(int *)piVar16[0x1a] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x1d]) {
      *(int *)piVar16[0x1c] = *(int *)piVar16[0x1c] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x1f]) {
      *(int *)piVar16[0x1e] = *(int *)piVar16[0x1e] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x21]) {
      *(int *)piVar16[0x20] = *(int *)piVar16[0x20] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x23]) {
      *(int *)piVar16[0x22] = *(int *)piVar16[0x22] + 1;
    }
    iVar10 = *(int *)(iVar14 + 0x40);
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        while( true ) {
          uVar4 = *(uint *)(piVar16[8] + iVar11 * 8 + 4);
          piVar7 = *(int **)(piVar16[8] + iVar11 * 8);
          uVar6 = uVar4 + 2;
          if (0xfffffffd < uVar4) break;
          iVar11 = iVar11 + 1;
          if (iVar10 <= iVar11) goto code_r0x0c1bb6f0;
        }
        iVar11 = iVar11 + 1;
        *piVar7 = *piVar7 + 1;
        iVar10 = *(int *)(iVar14 + 0x40);
      } while (iVar11 < iVar10);
    }
code_r0x0c1bb6f0:
    uVar22 = CONCAT44(uVar6,piVar7);
    if (piVar16[0x25] + 2U < 2) {
      *(int *)piVar16[0x24] = *(int *)piVar16[0x24] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x27]) {
      *(int *)piVar16[0x26] = *(int *)piVar16[0x26] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x13]) {
      *(int *)piVar16[0x12] = *(int *)piVar16[0x12] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0xf]) {
      *(int *)piVar16[0xe] = *(int *)piVar16[0xe] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0x11]) {
      *(int *)piVar16[0x10] = *(int *)piVar16[0x10] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0xd]) {
      *(int *)piVar16[0xc] = *(int *)piVar16[0xc] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0xb]) {
      *(int *)piVar16[10] = *(int *)piVar16[10] + 1;
    }
    piVar8 = (int *)piVar16[7];
    if (piVar8 == (int *)0x0) goto code_r0x0c1bb75c;
    goto code_r0x0c1bb878;
  default:
    goto code_r0x0c1bbdc4;
  }
  while( true ) {
    piVar7 = (int *)uVar22;
    piVar16 = (int *)piVar16[1];
    if (piVar16 != piVar2) break;
code_r0x0c1bb764:
    piVar16 = *(int **)(iVar14 + 100);
    *(undefined1 *)(iVar14 + 0x68) = 2;
    if (piVar2 != piVar16) {
      do {
        while (((*(byte *)(piVar16 + -1) & 0xf) < 2 || ((*(byte *)(piVar16 + -1) & 0xf) == 4))) {
          piVar7 = (int *)FUN_0c1b9d48(iVar14,piVar16 + -2);
          piVar16 = *(int **)(iVar14 + 100);
          if (piVar16 == piVar2) goto code_r0x0c1bb7b6;
        }
        iVar10 = *piVar16;
        piVar8 = (int *)piVar16[1];
        *(int **)(iVar10 + 4) = piVar8;
        *piVar8 = iVar10;
        *piVar16 = 0;
        piVar16[1] = 0;
        iVar10 = *(int *)(iVar14 + 0x58);
        *(int **)(iVar10 + 4) = piVar16;
        *piVar16 = iVar10;
        piVar16[1] = iVar14 + 0x58;
        *(int **)(iVar14 + 0x58) = piVar16;
        piVar16 = *(int **)(iVar14 + 100);
      } while (piVar16 != piVar2);
    }
code_r0x0c1bb7b6:
    piVar16 = (int *)(iVar14 + 0x58);
    piVar8 = *(int **)(iVar14 + 0x5c);
    *(undefined1 *)(iVar14 + 0x68) = 0;
    if (piVar8 == piVar16) {
code_r0x0c1bb99e:
      *(int **)(iVar14 + 0x58) = piVar16;
      *(int **)(iVar14 + 0x5c) = piVar16;
      return piVar7;
    }
    unaff_r8 = (int *)(iVar14 + 0x10);
    piVar2 = (int *)piVar8[1];
    while( true ) {
      if (((*(byte *)(piVar8 + -1) & 0xe) != 0) && ((*(byte *)(piVar8 + -1) & 0xf) != 4)) break;
      piVar7 = (int *)(**(code **)(iVar14 + 4))(unaff_r8,piVar8 + -2);
      bVar20 = piVar16 == piVar2;
      piVar8 = piVar2;
      piVar2 = (int *)piVar2[1];
      if (bVar20) goto code_r0x0c1bb99e;
    }
    uVar22 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
    iVar10 = (int)(uVar22 >> 0x20);
    if (piVar16[6] == 0) {
      if (0xfffffffd < (uint)piVar16[0xf]) {
        *(int *)piVar16[0xe] = *(int *)piVar16[0xe] + 1;
      }
      if (0xfffffffd < (uint)piVar16[3]) {
        *(int *)piVar16[2] = *(int *)piVar16[2] + 1;
      }
      puVar18 = (undefined4 *)piVar16[0x17];
      uVar22 = CONCAT44(iVar10,puVar18);
      if (puVar18 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)piVar16[0x10];
        while (uVar22 = CONCAT44(iVar10,puVar18), puVar12 < puVar18) {
          while( true ) {
            piVar7 = (int *)*puVar12;
            puVar9 = puVar12 + 1;
            iVar10 = *puVar9 + 2;
            puVar12 = puVar12 + 2;
            if (*puVar9 < 0xfffffffe) break;
            iVar10 = *piVar7 + 1;
            *piVar7 = iVar10;
            puVar18 = (undefined4 *)piVar16[0x17];
            uVar22 = CONCAT44(iVar10,puVar18);
            if (puVar18 <= puVar12) goto code_r0x0c1bb83e;
          }
        }
      }
    }
code_r0x0c1bb83e:
    if (piVar16[9] + 2U < 2) {
      *(int *)piVar16[8] = *(int *)piVar16[8] + 1;
    }
    if (0xfffffffd < (uint)piVar16[0xb]) {
      *(int *)piVar16[10] = *(int *)piVar16[10] + 1;
    }
  }
  goto code_r0x0c1bb1ac;
code_r0x0c1bb75c:
  piVar16 = (int *)piVar16[1];
  if (piVar16 == piVar2) goto code_r0x0c1bb764;
  goto code_r0x0c1bb1ac;
code_r0x0c1bb292:
  unaff_r8 = (int *)piVar2[2];
  iVar10 = *unaff_r8;
  *unaff_r8 = iVar10 + 1;
  if (iVar10 + 1 == 1) {
    iVar10 = unaff_r8[2];
    piVar7 = (int *)unaff_r8[3];
    *(int **)(iVar10 + 4) = piVar7;
    *piVar7 = iVar10;
    unaff_r8[2] = 0;
    unaff_r8[3] = 0;
    uVar6 = *(uint *)(iVar14 + 0x50);
    *(int **)(uVar6 + 4) = unaff_r8 + 2;
    unaff_r8[2] = uVar6;
    unaff_r8[3] = (int)piVar16;
    *(int **)(iVar14 + 0x50) = unaff_r8 + 2;
    *(byte *)(unaff_r8 + 1) = *(byte *)(unaff_r8 + 1) & 0xf;
  }
  iVar10 = unaff_r8[8];
  piVar7 = unaff_r8 + 0xc;
  if (0 < iVar10) {
    iVar11 = 0;
    do {
      while (uVar6 = piVar7[1], uVar6 == 0) {
code_r0x0c1bb2f6:
        iVar11 = iVar11 + 1;
        piVar7 = piVar7 + 2;
        if (iVar10 <= iVar11) goto code_r0x0c1bb342;
      }
      puVar9 = (uint *)(uint)*(byte *)((int)piVar7 + 3);
      iVar19 = piVar2[3];
      unaff_r10 = iVar11 * 8;
      unaff_r9 = iVar19 + iVar11 * 8;
      if (puVar9 < (uint *)0x40) {
        puVar9 = *(uint **)(iVar19 + iVar11 * 8);
        uVar6 = *(uint *)(unaff_r9 + 4) + 2;
        if (*(uint *)(unaff_r9 + 4) < 0xfffffffe) goto code_r0x0c1bb2f6;
code_r0x0c1bb328:
        uVar6 = *puVar9 + 1;
        *puVar9 = uVar6;
joined_r0x0c1bb442:
        if (uVar6 == 1) {
          uVar4 = puVar9[2];
          puVar3 = (uint *)puVar9[3];
          uVar6 = 0;
          *(uint **)(uVar4 + 4) = puVar3;
          *puVar3 = uVar4;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar4 = *(uint *)(iVar14 + 0x50);
          *(uint **)(uVar4 + 4) = puVar9 + 2;
          puVar9[2] = uVar4;
          puVar9[3] = (uint)piVar16;
          *(uint **)(iVar14 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
        }
      }
      else {
        uVar6 = *(byte *)((int)piVar7 + 3) >> 2 & 0x30;
        if (uVar6 != 0x10) {
          if (uVar6 == 0x20) {
            puVar9 = *(uint **)(iVar19 + unaff_r10);
          }
          else {
            if (uVar6 != 0x30) goto code_r0x0c1bb2f6;
            puVar9 = (uint *)(*(uint *)(iVar19 + unaff_r10) & 0xfffffffc);
          }
          goto code_r0x0c1bb328;
        }
        puVar9 = *(uint **)(iVar19 + unaff_r10);
        if (puVar9 == (uint *)0x0) {
code_r0x0c1bb430:
          puVar9 = *(uint **)(unaff_r9 + 4);
        }
        else {
          uVar6 = *puVar9 + 1;
          *puVar9 = uVar6;
          if (uVar6 != 1) goto code_r0x0c1bb430;
          uVar6 = 0;
          uVar4 = puVar9[2];
          puVar3 = (uint *)puVar9[3];
          *(uint **)(uVar4 + 4) = puVar3;
          *puVar3 = uVar4;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar4 = *(uint *)(iVar14 + 0x50);
          *(uint **)(uVar4 + 4) = puVar9 + 2;
          puVar9[2] = uVar4;
          puVar9[3] = (uint)piVar16;
          *(uint **)(iVar14 + 0x50) = puVar9 + 2;
          *(byte *)(puVar9 + 1) = (byte)puVar9[1] & 0xf;
          puVar9 = *(uint **)(unaff_r9 + 4);
        }
        if (puVar9 != (uint *)0x0) {
          uVar6 = *puVar9 + 1;
          *puVar9 = uVar6;
          goto joined_r0x0c1bb442;
        }
      }
      iVar10 = unaff_r8[8];
      iVar11 = iVar11 + 1;
      piVar7 = piVar7 + 2;
    } while (iVar11 < iVar10);
  }
code_r0x0c1bb342:
  uVar22 = CONCAT44(uVar6,puVar9);
  if (*(ushort *)((int)piVar2 + -2) != 1) {
    pcVar5 = *(code **)(*(int *)(iVar14 + 0x44) + (uint)*(ushort *)((int)piVar2 + -2) * 0x18 + 0xc);
    uVar22 = CONCAT44(pcVar5,puVar9);
    if (pcVar5 != (code *)0x0) {
      puStack_18 = &UNK_0c2740d5;
      uVar22 = (*pcVar5)(iVar14,pcVar5,piVar2 + -2,0xffffffff);
    }
  }
  goto code_r0x0c1bb216;
code_r0x0c1bbdc4:
  iVar10 = heapcheck((int)uVar22,(int)(uVar22 >> 0x20));
  piStack_3c = piVar2;
  iStack_38 = iVar14;
  piStack_34 = piVar16;
  ppuStack_30 = &puStack_18;
  piStack_2c = unaff_r8;
  iStack_28 = unaff_r9;
  iStack_24 = unaff_r10;
  if ((0xfffffff4 < *(uint *)(iVar10 + 0x84)) &&
     (iVar14 = **(int **)(iVar10 + 0x80) + -1, **(int **)(iVar10 + 0x80) = iVar14, iVar14 < 1)) {
    FUN_0c1b81e0();
  }
  iVar19 = iVar10 + 0xa0;
  puVar18 = (undefined4 *)(iVar10 + 0x10);
  iVar11 = *(int *)(*(int *)(iVar10 + 0xa4) + 4);
  iVar14 = *(int *)(iVar10 + 0xa4);
  while (iVar13 = iVar11, iVar14 != iVar19) {
    iVar11 = *(int *)(iVar14 + 0x10);
    if (0 < iVar11) {
      iVar15 = 0;
      puVar12 = (undefined4 *)(iVar14 + 0x10);
      do {
        piVar2 = (int *)puVar12[2];
        if (0xfffffff4 < (uint)puVar12[3]) {
          iVar11 = *piVar2 + -1;
          *piVar2 = iVar11;
          if (iVar11 < 1) {
            FUN_0c1b81e0(iVar10);
          }
          iVar11 = *(int *)(iVar14 + 0x10);
        }
        iVar15 = iVar15 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar15 < iVar11);
    }
    (**(code **)(iVar10 + 4))(puVar18,iVar14);
    iVar11 = *(int *)(iVar13 + 4);
    iVar14 = iVar13;
  }
  *(int *)(iVar10 + 0xa0) = iVar19;
  *(int *)(iVar10 + 0xa4) = iVar19;
  FUN_0c1bae5c(iVar10);
  iVar11 = iVar10 + 0x50;
  for (iVar14 = *(int *)(iVar10 + 0x54); iVar14 != iVar11; iVar14 = *(int *)(iVar14 + 4)) {
    *(byte *)(iVar14 + -4) = *(byte *)(iVar14 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar10);
  iVar14 = *(int *)(iVar10 + 0x54);
  if (iVar14 != iVar11) {
    bVar20 = false;
    do {
      if (*(int *)(iVar14 + -8) != 0) {
        if (!bVar20) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        do {
          if ((*(byte *)(iVar14 + -4) & 0xf) == 0) {
            FUN_0c1b7808(iVar10);
            iVar14 = *(int *)(iVar14 + 4);
          }
          else {
            FUN_0c1b4634(iVar14 + -8);
            iVar14 = *(int *)(iVar14 + 4);
          }
          if (iVar14 == iVar11) goto code_r0x0c1bbee4;
        } while (*(int *)(iVar14 + -8) != 0);
        bVar20 = true;
      }
      iVar14 = *(int *)(iVar14 + 4);
    } while (iVar14 != iVar11);
code_r0x0c1bbee4:
    iVar14 = *(int *)(iVar10 + 0x54);
    if (iVar14 != iVar11) {
      iVar19 = 0;
      do {
        if (*(int *)(iVar14 + -8) == 0) {
          iVar19 = iVar19 + 1;
        }
        iVar14 = *(int *)(iVar14 + 4);
      } while (iVar11 != iVar14);
      if (iVar19 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar14 = *(int *)(iVar10 + 0x40);
  iVar11 = *(int *)(iVar10 + 0x44);
  if (0 < iVar14) {
    iVar19 = 0;
    do {
      while ((*(int *)(iVar11 + iVar19 * 0x18) == 0 ||
             (iVar13 = *(int *)(iVar11 + iVar19 * 0x18 + 4), iVar13 < 0xd4))) {
        iVar19 = iVar19 + 1;
        if (iVar14 <= iVar19) goto code_r0x0c1bbf46;
      }
      piVar2 = *(int **)(*(int *)(iVar10 + 0x38) + iVar13 * 4);
      iVar14 = *piVar2 + -1;
      *piVar2 = iVar14;
      if (iVar14 < 1) {
        FUN_0c1b3ab0(iVar10);
      }
      iVar14 = *(int *)(iVar10 + 0x40);
      iVar11 = *(int *)(iVar10 + 0x44);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar14);
  }
code_r0x0c1bbf46:
  (**(code **)(iVar10 + 4))(puVar18);
  iVar14 = *(int *)(iVar10 + 0x2c);
  if (iVar14 < 1) {
    iVar11 = *(int *)(iVar10 + 0x38);
  }
  else {
    iVar19 = 0;
    iVar11 = *(int *)(iVar10 + 0x38);
    do {
      while (*(int *)(iVar11 + iVar19 * 4) << 0x1f < 0) {
        iVar19 = iVar19 + 1;
        if (iVar14 <= iVar19) goto code_r0x0c1bbf6e;
      }
      (**(code **)(iVar10 + 4))(puVar18);
      iVar14 = *(int *)(iVar10 + 0x2c);
      iVar19 = iVar19 + 1;
      iVar11 = *(int *)(iVar10 + 0x38);
    } while (iVar19 < iVar14);
  }
code_r0x0c1bbf6e:
  (**(code **)(iVar10 + 4))(puVar18,iVar11);
  (**(code **)(iVar10 + 4))(puVar18,*(undefined4 *)(iVar10 + 0x34));
  (**(code **)(iVar10 + 4))(puVar18,*(undefined4 *)(iVar10 + 0xd4));
  uStack_50 = *puVar18;
  uStack_4c = *(undefined4 *)(iVar10 + 0x14);
  uStack_48 = *(undefined4 *)(iVar10 + 0x18);
  uStack_44 = *(undefined4 *)(iVar10 + 0x1c);
  piVar2 = (int *)(**(code **)(iVar10 + 4))(&uStack_50,iVar10);
  return piVar2;
}


