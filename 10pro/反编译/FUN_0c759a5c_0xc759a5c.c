// FUN_0c759a5c @ 0xc759a5c  (thumb)

void FUN_0c759a5c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  char *pcVar18;
  char cVar19;
  ushort uVar20;
  ushort uVar21;
  uint uVar22;
  char *pcVar23;
  char *pcVar24;
  uint uVar25;
  int *piStack_4c;
  uint uStack_48;
  uint uStack_3c;
  uint uStack_34;
  char cVar3;
  char cVar4;
  
  piVar16 = piRam2013c2c4;
  if ((param_1 != 0) && (iRam2013c2a8 << 0x14 < 0)) {
    piStack_4c = piRam2013c2c4;
    piVar11 = (int *)*param_3;
    if (piRam2013c2c4 != (int *)0x0) {
      do {
        if (*piVar11 == *(int *)*piStack_4c) {
          if ((int *)*piStack_4c != (int *)0x0) {
            FUN_0c72a0f0(0x2cc81db8);
            goto LAB_0c759a9e;
          }
          break;
        }
        piStack_4c = (int *)piStack_4c[-1];
      } while (piStack_4c != (int *)0x0);
    }
    piVar12 = (int *)param_3[1];
    if (piVar11 < piVar12) {
      uVar17 = 0;
      uVar25 = 0;
      piVar15 = piVar11 + 1;
      do {
        iVar5 = FUN_0c130b48(piVar15,0x2cda0468,0xc);
        if (((iVar5 == 0) && (*(char *)((int)piVar15 + 0xe) == cRam2cda0476)) &&
           (*(char *)((int)piVar15 + 0xf) == cRam2cda0477)) {
          iVar5 = 4;
          uVar6 = 9;
          iVar10 = 2;
        }
        else {
          iVar5 = 0x20;
          uVar6 = 0x17;
          iVar10 = 0x10;
        }
        switch((char)piVar15[4]) {
        case '\0':
        case '\x01':
          uVar25 = uVar25 + 1;
          uVar17 = uVar6;
          break;
        case '\x02':
          uVar25 = uVar25 + 1;
          uVar17 = uVar17 + 0xb + iVar10;
          break;
        case '\x03':
          uVar25 = uVar25 + 2;
          uVar17 = uVar17 + 0xf + iVar5;
          break;
        case '\x04':
          uVar25 = uVar25 + 1;
          uVar17 = uVar17 + 5 + iVar10;
        }
        piVar15 = piVar15 + 8;
      } while ((int *)((int)piVar11 + ((int)piVar12 + (-1 - (int)piVar11) & 0xffffffe0U) + 0x24) !=
               piVar15);
      if ((uVar17 < 0x10000) && (uVar25 < 0x100)) {
        uVar17 = uVar17 + uVar25 * 0x10000;
        if (uVar17 != 0) {
          piVar12 = piVar11;
          if (piStack_4c == (int *)0x0) {
            uVar21 = 0x17;
            if (piVar16 != (int *)0x0) {
              uVar20 = 0x17;
              do {
                uVar21 = uVar20;
                if (*(byte *)(piVar16 + 4) < uVar20) break;
                piVar16 = (int *)piVar16[-1];
                uVar21 = uVar20 + 1;
                uVar20 = uVar20 + 1;
              } while (piVar16 != (int *)0x0);
              if (0x7f < uVar21) {
                FUN_0c72a0f0(0x2cc81d18,0x69);
                goto LAB_0c759a9e;
              }
              uVar21 = uVar21 & 0xff;
            }
            piStack_4c = (int *)FUN_0c72add4(0x14);
            *(char *)(piStack_4c + 4) = (char)uVar21;
            for (piVar16 = piRam2013c2c4;
                (piVar16 != (int *)0x0 && (*(byte *)(piVar16 + 4) < uVar21));
                piVar16 = (int *)piVar16[-1]) {
            }
            FUN_0c72ae34(0x2013c2c4,piVar16,piStack_4c);
            piVar12 = (int *)*param_3;
          }
          *piStack_4c = (int)piVar12;
          *(undefined2 *)(piStack_4c + 3) = *(undefined2 *)(param_3 + 2);
          *(char *)((int)piStack_4c + 0x11) = (char)(uVar17 >> 0x10);
          iVar5 = ctrl_data_init();
          piStack_4c[1] = iVar5;
          func_0x0c4c8980(iVar5,0,*(undefined1 *)((int)piStack_4c + 0x11));
          iVar5 = ctrl_data_init(*(undefined2 *)(param_3 + 2));
          piStack_4c[2] = iVar5;
          uVar17 = uVar17 & 0xffff;
          func_0x0c4c8980(iVar5,0,*(undefined2 *)(param_3 + 2));
          pcVar7 = (char *)ctrl_data_init(uVar17);
          func_0x0c4c8980(pcVar7,0,uVar17);
          iVar5 = piStack_4c[1];
          pcVar23 = (char *)piStack_4c[2];
          if (piVar11 < (int *)param_3[1]) {
            uVar6 = (uint)*(byte *)(piVar11 + 5);
            uStack_34 = 1;
            piVar16 = (int *)0x0;
            uVar25 = piVar11[7];
            uStack_48 = 0;
            pcVar18 = pcVar7;
            piVar12 = piVar11;
            if (uVar6 - 3 < 2) goto LAB_0c759cae;
            do {
              uStack_3c = 1;
              piVar15 = piVar12;
LAB_0c759bce:
              piVar13 = piVar15 + 1;
              iVar10 = FUN_0c130b48(piVar13,0x2cda0468,0xc);
              if (((iVar10 == 0) && (*(char *)((int)piVar15 + 0x12) == cRam2cda0476)) &&
                 (*(char *)((int)piVar15 + 0x13) == cRam2cda0477)) {
                uVar25 = (uint)*(ushort *)(piVar15 + 4);
              }
              else {
                uVar25 = 0;
              }
              piVar12 = piVar15 + 8;
              cVar2 = (char)uVar25;
              cVar3 = (char)(uVar25 >> 8);
              cVar4 = (char)uStack_34;
              uVar22 = uStack_34;
              pcVar24 = pcVar23;
              switch(uVar6) {
              case 0:
                pcVar18[2] = '\0';
                *pcVar18 = '\x01';
                pcVar18[4] = '\0';
                pcVar18[1] = (byte)uStack_3c;
                pcVar18[5] = '(';
                pcVar18[3] = '\x02';
                if (uVar25 == 0) goto LAB_0c759eae;
LAB_0c759e86:
                pcVar18[7] = cVar2;
                pcVar18[6] = '\x02';
                pcVar18[8] = cVar3;
                pcVar18 = pcVar18 + 9;
                break;
              case 1:
                *pcVar18 = '\x01';
                pcVar18[2] = '\0';
                pcVar18[4] = '\x01';
                pcVar18[1] = (byte)uStack_3c;
                pcVar18[5] = '(';
                pcVar18[3] = '\x02';
                if (uVar25 != 0) goto LAB_0c759e86;
LAB_0c759eae:
                pcVar18[6] = '\x10';
                iVar10 = piVar15[2];
                iVar8 = piVar15[3];
                iVar14 = piVar15[4];
                *(int *)(pcVar18 + 7) = *piVar13;
                *(int *)(pcVar18 + 0xb) = iVar10;
                *(int *)(pcVar18 + 0xf) = iVar8;
                *(int *)(pcVar18 + 0x13) = iVar14;
                pcVar18 = pcVar18 + 0x17;
                break;
              case 2:
                uVar21 = 0x17;
                piVar9 = piRam2013c2c4;
                if (piRam2013c2c4 == (int *)0x0) {
LAB_0c75a03e:
                  iVar10 = FUN_0c72add4(0x14);
                  cVar19 = (char)uVar21;
                  *(char *)(iVar10 + 0x10) = cVar19;
                  for (piVar9 = piRam2013c2c4;
                      (piVar9 != (int *)0x0 && (*(byte *)(piVar9 + 4) < uVar21));
                      piVar9 = (int *)piVar9[-1]) {
                  }
                  FUN_0c72ae34(0x2013c2c4,piVar9,iVar10);
                }
                else {
                  do {
                    if (*piVar15 == *(int *)*piVar9) {
                      cVar19 = (char)piVar9[4];
                      goto LAB_0c759e46;
                    }
                    piVar1 = piVar9 + -1;
                    piVar9 = (int *)*piVar1;
                  } while ((int *)*piVar1 != (int *)0x0);
                  piVar9 = piRam2013c2c4;
                  uVar20 = 0x17;
                  do {
                    uVar21 = uVar20;
                    if (*(byte *)(piVar9 + 4) < uVar20) break;
                    piVar9 = (int *)piVar9[-1];
                    uVar21 = uVar20 + 1;
                    uVar20 = uVar20 + 1;
                  } while (piVar9 != (int *)0x0);
                  if (uVar21 < 0x80) {
                    uVar21 = uVar21 & 0xff;
                    goto LAB_0c75a03e;
                  }
                  cVar19 = '\0';
                  FUN_0c72a0f0(0x2cc81d64,*piVar15,0x69);
                }
LAB_0c759e46:
                pcVar18[2] = '\0';
                pcVar18[3] = '\x02';
                pcVar18[4] = '\x02';
                pcVar18[5] = '(';
                pcVar18[1] = (byte)uStack_3c;
                pcVar18[7] = cVar19;
                *pcVar18 = cVar4;
                pcVar18[8] = -1;
                if (uVar25 == 0) {
                  pcVar18[6] = '\x14';
                  iVar8 = piVar15[3];
                  iVar14 = piVar15[4];
                  iVar10 = piVar15[2];
                  *(int *)(pcVar18 + 0xb) = *piVar13;
                  *(int *)(pcVar18 + 0xf) = iVar10;
                  *(int *)(pcVar18 + 0x13) = iVar8;
                  *(int *)(pcVar18 + 0x17) = iVar14;
                  pcVar18 = pcVar18 + 0x1b;
                }
                else {
                  pcVar18[0xb] = cVar2;
                  pcVar18[0xc] = cVar3;
                  pcVar18[6] = '\x06';
                  pcVar18 = pcVar18 + 0xd;
                }
                break;
              case 3:
                pcVar18[4] = '\x03';
                pcVar18[6] = '\x03';
                pcVar18[1] = '\x01';
                pcVar18[3] = '\x02';
                pcVar18[5] = '(';
                *pcVar18 = cVar4;
                pcVar18[2] = '\0';
                pcVar18[7] = (char)piVar15[6];
                if (uVar25 == 0) {
                  pcVar18[6] = '\x13';
                  iVar14 = piVar15[2];
                  iVar10 = piVar15[3];
                  iVar8 = piVar15[4];
                  pcVar24 = pcVar18 + 0x1a;
                  *(int *)(pcVar18 + 10) = *piVar13;
                  *(int *)(pcVar18 + 0xe) = iVar14;
                  *(int *)(pcVar18 + 0x12) = iVar10;
                  *(int *)(pcVar18 + 0x16) = iVar8;
                }
                else {
                  pcVar18[6] = '\x05';
                  pcVar18[10] = cVar2;
                  pcVar18[0xb] = cVar3;
                  pcVar24 = pcVar18 + 0xc;
                }
                *pcVar24 = cVar4 + '\x01';
                if (-1 < piVar15[6] << 0x1e) {
                  uStack_3c._0_1_ = (byte)uStack_3c & 0xf0;
                }
                if ((piVar15[6] & 0x4cU) == 0) {
                  uStack_3c._0_1_ = (byte)uStack_3c & 0xf;
                }
                pcVar24[1] = (byte)uStack_3c;
                pcVar24[2] = '\0';
                if (uVar25 == 0) {
                  pcVar24[3] = '\x10';
                  iVar10 = piVar15[2];
                  iVar8 = piVar15[3];
                  iVar14 = piVar15[4];
                  pcVar18 = pcVar24 + 0x14;
                  *(int *)(pcVar24 + 4) = *piVar13;
                  *(int *)(pcVar24 + 8) = iVar10;
                  *(int *)(pcVar24 + 0xc) = iVar8;
                  *(int *)(pcVar24 + 0x10) = iVar14;
                }
                else {
                  pcVar24[4] = cVar2;
                  pcVar24[5] = cVar3;
                  pcVar18 = pcVar24 + 6;
                  pcVar24[3] = '\x02';
                }
                pcVar24 = pcVar23 + 1;
                *pcVar23 = cVar4 + '\x01';
                *(char *)(iVar5 + uStack_34) = (char)((int)piVar15 - (int)piVar11 >> 5);
                piVar13 = (int *)param_3[1];
                pcVar18 = pcVar18 + 1;
                uVar25 = uStack_34 + 2 & 0xff;
                for (piVar16 = piVar12; (piVar16 < piVar13 && ((char)piVar16[5] == '\x04'));
                    piVar16 = piVar16 + 8) {
                  iVar10 = FUN_0c130b48(piVar16 + 1,0x2cda0468,0xc);
                  if (((iVar10 == 0) &&
                      ((*(char *)((int)piVar16 + 0x12) == cRam2cda0476 &&
                       (*(char *)((int)piVar16 + 0x13) == cRam2cda0477)))) &&
                     ((short)piVar16[4] == 0x2902)) {
                    uVar22 = uStack_34 + 3 & 0xff;
                    pcVar23 = pcVar24;
                    uStack_48 = uVar25;
                    if ((char)piVar15[5] == '\x03') goto LAB_0c759de8;
                    goto LAB_0c759c66;
                  }
                }
                piVar16 = (int *)0x0;
                uVar22 = uVar25;
                break;
              case 4:
                pcVar18[1] = (byte)uStack_3c;
                if (piVar16 == piVar15) {
                  piVar16 = (int *)0x0;
                  uStack_34 = uStack_48;
                }
                *pcVar18 = (char)uStack_34;
                pcVar18[2] = '\0';
                if (uVar25 == 0) {
                  pcVar18[3] = '\x10';
                  iVar10 = piVar15[2];
                  iVar8 = piVar15[3];
                  iVar14 = piVar15[4];
                  pcVar23 = pcVar18 + 0x14;
                  *(int *)(pcVar18 + 4) = *piVar13;
                  *(int *)(pcVar18 + 8) = iVar10;
                  *(int *)(pcVar18 + 0xc) = iVar8;
                  *(int *)(pcVar18 + 0x10) = iVar14;
                }
                else {
                  pcVar18[4] = cVar2;
                  pcVar18[5] = cVar3;
                  pcVar23 = pcVar18 + 6;
                  pcVar18[3] = '\x02';
                }
                pcVar18 = pcVar23 + 1;
                break;
              default:
                goto LAB_0c759c66;
              }
              pcVar23 = pcVar24;
              if ((char)piVar15[5] == '\x03') {
LAB_0c759de8:
                piVar13 = (int *)param_3[1];
                pcVar23 = pcVar24;
                uStack_34 = uVar22;
              }
              else {
LAB_0c759c66:
                pcVar24 = pcVar23 + 1;
                *pcVar23 = (char)uStack_34;
                *(char *)(iVar5 + uStack_34 + -1) = (char)((int)piVar15 - (int)piVar11 >> 5);
                if (uStack_48 == uStack_34) goto LAB_0c759de8;
                piVar13 = (int *)param_3[1];
                pcVar23 = pcVar24;
                uStack_34 = uVar22 + 1 & 0xff;
              }
              if (piVar13 <= piVar12) goto LAB_0c759dfc;
              uVar6 = (uint)*(byte *)(piVar15 + 0xd);
              uVar25 = piVar15[0xf];
            } while (1 < uVar6 - 3);
LAB_0c759cae:
            uStack_3c = uVar25 & 1;
            piVar15 = piVar12;
            if ((int)(uVar25 << 0x1e) < 0) {
              if ((int)(uVar25 << 0x1d) < 0) {
                uStack_3c = uStack_3c | 0x30;
              }
              else {
                uStack_3c = uStack_3c | 0x10;
              }
              if ((int)(uVar25 << 0x1c) < 0) {
                uStack_3c = uStack_3c | 0x40;
              }
              if ((int)(uVar25 << 0x1b) < 0) {
                uStack_3c = uStack_3c | 0x80;
              }
            }
            goto LAB_0c759bce;
          }
LAB_0c759dfc:
          *(ushort *)((int)piStack_4c + 0xe) = *(ushort *)((int)piStack_4c + 0xe) | 0x40;
          FUN_0c76476c(pcVar7,uVar17,0,&UNK_0c81a0a9,(char)piStack_4c[4]);
          goto LAB_0c759ab0;
        }
      }
      else {
        FUN_0c72a0f0(0x2cc81cc8,uVar25,uVar17,0xff);
      }
    }
  }
LAB_0c759a9e:
  if (pcRam2013c21c != (code *)0x0) {
    (*pcRam2013c21c)(1,*param_3,*(undefined2 *)(param_3 + 2));
  }
LAB_0c759ab0:
  status_init(param_3);
  return;
}


