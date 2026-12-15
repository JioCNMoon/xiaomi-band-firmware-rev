// FUN_0ca40470 @ 0xca40470  (thumb)

undefined4 FUN_0ca40470(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  int *piVar16;
  byte *unaff_r4;
  byte bVar17;
  byte *unaff_r5;
  byte *pbVar18;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
code_r0x0ca40470:
  bVar17 = *unaff_r5;
  iVar7 = FUN_0ca3e118(bVar17);
  if ((iVar7 != 0) && (bVar17 != 0x2c)) {
    if (bVar17 != 0x2a) goto LAB_0ca40482;
    bVar17 = 0;
    goto LAB_0ca40482;
  }
FUN_0ca40480:
  bVar17 = 0;
LAB_0ca40482:
  pbVar14 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
  *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
  *pbVar14 = bVar17;
  goto FUN_0ca4048c;
code_r0x0ca404d0:
  switch(cVar6) {
  case 'D':
    uVar10 = 0xffffffff;
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    puVar15 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
code_r0x0ca40950:
    *puVar15 = uVar8;
    puVar15[1] = uVar9;
    puVar15[2] = uVar10;
  case '_':
FUN_0ca4048c:
    pbVar14 = unaff_r4;
    do {
      unaff_r4 = pbVar14;
      bVar17 = *unaff_r4;
      iVar7 = FUN_0ca3e118(bVar17);
      if (iVar7 == 0) {
        if (bVar17 == 0x2c) {
LAB_0ca40598:
          unaff_r4 = unaff_r4 + 1;
          unaff_r5 = unaff_r4;
        }
        else {
          unaff_r5 = (byte *)0x0;
        }
        goto LAB_0ca404aa;
      }
      if (bVar17 == 0x2c) goto LAB_0ca40598;
      pbVar14 = unaff_r4 + 1;
    } while (bVar17 != 0x2a);
    unaff_r5 = (byte *)0x0;
LAB_0ca404aa:
    while( true ) {
      unaff_r6 = unaff_r6 + 1;
      cVar6 = *unaff_r6;
      if (cVar6 == '\0') {
        return 1;
      }
      if (cVar6 != ';') break;
      unaff_r8 = 1;
    }
    if (unaff_r5 == (byte *)0x0) {
      if (unaff_r8 == 0) {
        return 0;
      }
      goto code_r0x0ca404d0;
    }
    switch(cVar6) {
    case 'D':
      bVar17 = *unaff_r5;
      uVar19 = (uint)bVar17;
      puVar15 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
      *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
      iVar7 = FUN_0ca3e118(uVar19);
      if (((iVar7 == 0) || (uVar19 == 0x2c)) || (uVar19 == 0x2a)) {
        uVar10 = 0xffffffff;
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
      }
      else {
        if (9 < uVar19 - 0x30) {
          return 0;
        }
        bVar1 = unaff_r5[1];
        if (9 < bVar1 - 0x30) {
          return 0;
        }
        bVar2 = unaff_r5[2];
        if (9 < bVar2 - 0x30) {
          return 0;
        }
        bVar5 = unaff_r5[3];
        if (9 < bVar5 - 0x30) {
          return 0;
        }
        bVar3 = unaff_r5[4];
        if (9 < bVar3 - 0x30) {
          return 0;
        }
        bVar4 = unaff_r5[5];
        if (9 < bVar4 - 0x30) {
          return 0;
        }
        *(byte *)(unaff_r7 + 8) = bVar17;
        *(byte *)(unaff_r7 + 9) = bVar1;
        *(byte *)(unaff_r7 + 0x15) = bVar4;
        *(byte *)(unaff_r7 + 0xc) = bVar2;
        *(byte *)(unaff_r7 + 0xd) = bVar5;
        *(byte *)(unaff_r7 + 0x14) = bVar3;
        *(undefined1 *)(unaff_r7 + 10) = 0;
        *(undefined1 *)(unaff_r7 + 0xe) = 0;
        *(undefined1 *)(unaff_r7 + 0x16) = 0;
        uVar8 = FUN_0ca48520(unaff_r7 + 8,0,10);
        uVar9 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
        uVar10 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
      }
      goto code_r0x0ca40950;
    default:
      return 0;
    case 'T':
      bVar17 = *unaff_r5;
      uVar19 = (uint)bVar17;
      puVar15 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
      iVar7 = FUN_0ca3e118(uVar19);
      if (((iVar7 == 0) || (uVar19 == 0x2c)) || (uVar19 == 0x2a)) {
        iVar7 = -1;
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar10 = 0xffffffff;
      }
      else {
        if (9 < uVar19 - 0x30) {
          return 0;
        }
        bVar1 = unaff_r5[1];
        if (9 < bVar1 - 0x30) {
          return 0;
        }
        bVar2 = unaff_r5[2];
        if (9 < bVar2 - 0x30) {
          return 0;
        }
        bVar5 = unaff_r5[3];
        if (9 < bVar5 - 0x30) {
          return 0;
        }
        bVar3 = unaff_r5[4];
        if (9 < bVar3 - 0x30) {
          return 0;
        }
        bVar4 = unaff_r5[5];
        if (9 < bVar4 - 0x30) {
          return 0;
        }
        *(byte *)(unaff_r7 + 8) = bVar17;
        *(byte *)(unaff_r7 + 9) = bVar1;
        *(byte *)(unaff_r7 + 0xc) = bVar2;
        *(byte *)(unaff_r7 + 0x15) = bVar4;
        *(byte *)(unaff_r7 + 0x14) = bVar3;
        *(byte *)(unaff_r7 + 0xd) = bVar5;
        *(undefined1 *)(unaff_r7 + 10) = 0;
        *(undefined1 *)(unaff_r7 + 0xe) = 0;
        *(undefined1 *)(unaff_r7 + 0x16) = 0;
        uVar10 = FUN_0ca48520(unaff_r7 + 8,0,10);
        uVar8 = FUN_0ca48520(unaff_r7 + 0xc,0,10);
        uVar9 = FUN_0ca48520(unaff_r7 + 0x14,0,10);
        if (unaff_r5[6] == 0x2e) {
          uVar19 = unaff_r5[7] - 0x30;
          if (uVar19 < 10) {
            if (unaff_r5[8] - 0x30 < 10) {
              uVar19 = (unaff_r5[8] - 0x30) + uVar19 * 10;
              if (unaff_r5[9] - 0x30 < 10) {
                uVar19 = (unaff_r5[9] - 0x30) + uVar19 * 10;
                if (unaff_r5[10] - 0x30 < 10) {
                  uVar19 = (unaff_r5[10] - 0x30) + uVar19 * 10;
                  if (unaff_r5[0xb] - 0x30 < 10) {
                    uVar19 = (unaff_r5[0xb] - 0x30) + uVar19 * 10;
                    if (unaff_r5[0xc] - 0x30 < 10) {
                      uVar19 = (unaff_r5[0xc] - 0x30) + uVar19 * 10;
                      iVar7 = 1;
                    }
                    else {
                      iVar7 = 10;
                    }
                  }
                  else {
                    iVar7 = 100;
                  }
                }
                else {
                  iVar7 = 1000;
                }
              }
              else {
                iVar7 = 10000;
              }
            }
            else {
              iVar7 = 100000;
            }
          }
          else {
            uVar19 = 0;
            iVar7 = 1000000;
          }
          iVar7 = uVar19 * iVar7;
        }
        else {
          iVar7 = 0;
        }
      }
      goto code_r0x0ca4093e;
    case '_':
      goto FUN_0ca4048c;
    case 'c':
      goto code_r0x0ca40470;
    case 'd':
      bVar17 = *unaff_r5;
      iVar7 = FUN_0ca3e118(bVar17);
      if (iVar7 != 0) {
        if ((bVar17 != 0x2c) && (bVar17 != 0x2a)) {
          switch(bVar17) {
          case 0x45:
          case 0x4e:
            iVar7 = 1;
            break;
          default:
            return 0;
          case 0x53:
          case 0x57:
            iVar7 = -1;
          }
          goto code_r0x0ca4095c;
        }
        goto FUN_0ca4095a;
      }
      goto code_r0x0ca4095c;
    case 'f':
      uVar19 = 0;
      iVar7 = 0;
      pbVar14 = unaff_r5 + -1;
      uVar20 = 0xffffffff;
      while( true ) {
        pbVar14 = pbVar14 + 1;
        uVar22 = (uint)*pbVar14;
        *(int *)(unaff_r7 + 4) = iVar7;
        iVar11 = FUN_0ca3e118(uVar22);
        iVar7 = *(int *)(unaff_r7 + 4);
        uVar21 = uVar20;
        if (((iVar11 == 0) || (uVar22 == 0x2c)) || (uVar22 == 0x2a)) break;
        if (uVar22 == 0x2b) {
          if (iVar7 != 0) {
            return 0;
          }
          if (uVar20 != 0xffffffff) {
            return 0;
          }
          iVar7 = 1;
        }
        else if (uVar22 == 0x2d) {
          if (iVar7 != 0) {
            return 0;
          }
          if (uVar20 != 0xffffffff) {
            return 0;
          }
          iVar7 = -1;
        }
        else {
          uVar12 = uVar22 - 0x30;
          if (uVar12 < 10) {
            if (uVar20 != 0xffffffff) {
              if ((int)((0x7fffffff - uVar12) / 10) < (int)uVar20) {
                if (uVar19 == 0) {
                  return 0;
                }
                if (iVar7 == 0) goto code_r0x0ca4098a;
                goto code_r0x0ca409fe;
              }
              uVar12 = uVar12 + uVar20 * 10;
            }
            uVar19 = uVar19 * 10;
            uVar20 = uVar12;
          }
          else if (uVar22 == 0x2e) {
            if (uVar19 != 0) {
              return 0;
            }
            uVar19 = 1;
          }
          else {
            if (uVar22 != 0x20) {
              return 0;
            }
            if (iVar7 != 0 || uVar19 != 0) {
              return 0;
            }
            if (uVar20 != 0xffffffff) {
              return 0;
            }
            uVar19 = 0;
            iVar7 = 0;
          }
        }
      }
      if (iVar7 == 0) {
        if (uVar19 == 0) {
          uVar21 = 0;
          if (uVar20 != 0xffffffff) {
            uVar19 = 1;
            uVar21 = uVar20;
          }
        }
        else if (uVar20 == 0xffffffff) {
          return 0;
        }
      }
      else {
        if (uVar20 == 0xffffffff) {
          return 0;
        }
        if (uVar19 == 0) {
          uVar19 = 1;
        }
code_r0x0ca409fe:
        uVar21 = iVar7 * uVar20;
      }
      goto code_r0x0ca4098a;
    case 'i':
      uVar10 = FUN_0ca48520(unaff_r5,unaff_r7 + 0x14,10);
      cVar6 = **(char **)(unaff_r7 + 0x14);
      iVar7 = FUN_0ca3e118(cVar6);
      if (((iVar7 != 0) && (cVar6 != ',')) && (cVar6 != '*')) {
        return 0;
      }
      goto code_r0x0ca4088a;
    case 's':
      pbVar14 = unaff_r5 + -1;
      pbVar18 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
      *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
      while( true ) {
        pbVar14 = pbVar14 + 1;
        bVar17 = *pbVar14;
        iVar7 = FUN_0ca3e118(bVar17);
        if (((iVar7 == 0) || (bVar17 == 0x2c)) || (bVar17 == 0x2a)) break;
        *pbVar18 = bVar17;
        pbVar18 = pbVar18 + 1;
      }
      goto code_r0x0ca40970;
    case 't':
      break;
    }
  default:
    return 0;
  case 'T':
    iVar7 = -1;
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar10 = 0xffffffff;
    puVar15 = (undefined4 *)**(int **)(unaff_r7 + 0x10);
    *(int **)(unaff_r7 + 0x10) = *(int **)(unaff_r7 + 0x10) + 1;
code_r0x0ca4093e:
    *puVar15 = uVar10;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = iVar7;
    goto FUN_0ca4048c;
  case 'c':
    goto FUN_0ca40480;
  case 'd':
FUN_0ca4095a:
    iVar7 = 0;
code_r0x0ca4095c:
    piVar16 = (int *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *piVar16 = iVar7;
    goto FUN_0ca4048c;
  case 'f':
    uVar19 = 0;
    uVar21 = uVar19;
code_r0x0ca4098a:
    puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
    puVar13 = (uint *)*puVar15;
    *puVar13 = uVar21;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar15 + 1;
    puVar13[1] = uVar19;
    goto FUN_0ca4048c;
  case 'i':
    uVar10 = 0;
code_r0x0ca4088a:
    puVar15 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
    *puVar15 = uVar10;
    goto FUN_0ca4048c;
  case 's':
    pbVar18 = (byte *)**(undefined4 **)(unaff_r7 + 0x10);
    *(undefined4 **)(unaff_r7 + 0x10) = *(undefined4 **)(unaff_r7 + 0x10) + 1;
code_r0x0ca40970:
    *pbVar18 = 0;
    goto FUN_0ca4048c;
  }
  if (*unaff_r5 == 0x24) {
    bVar17 = unaff_r5[1];
    iVar7 = FUN_0ca3e118(bVar17);
    if (((iVar7 != 0) && (bVar17 != 0x2c)) && (bVar17 != 0x2a)) {
      bVar17 = unaff_r5[2];
      iVar7 = FUN_0ca3e118(bVar17);
      if (((iVar7 != 0) && (bVar17 != 0x2c)) && (bVar17 != 0x2a)) {
        bVar17 = unaff_r5[3];
        iVar7 = FUN_0ca3e118(bVar17);
        if (((iVar7 != 0) && (bVar17 != 0x2c)) && (bVar17 != 0x2a)) {
          bVar17 = unaff_r5[4];
          iVar7 = FUN_0ca3e118(bVar17);
          if (((iVar7 != 0) && (bVar17 != 0x2c)) && (bVar17 != 0x2a)) {
            bVar17 = unaff_r5[5];
            iVar7 = FUN_0ca3e118(bVar17);
            if (((iVar7 != 0) && (bVar17 != 0x2c)) && (bVar17 != 0x2a)) {
              puVar15 = *(undefined4 **)(unaff_r7 + 0x10);
              *(undefined4 **)(unaff_r7 + 0x10) = puVar15 + 1;
              puVar15 = (undefined4 *)*puVar15;
              *puVar15 = *(undefined4 *)(unaff_r5 + 1);
              bVar17 = unaff_r5[5];
              *(undefined1 *)((int)puVar15 + 5) = 0;
              *(byte *)(puVar15 + 1) = bVar17;
              goto FUN_0ca4048c;
            }
          }
        }
      }
    }
  }
  return 0;
}


