// FUN_0ca40360 @ 0xca40360  (thumb)

undefined4 FUN_0ca40360(byte *param_1,char *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  char cVar9;
  undefined4 *puVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte bStack_40;
  byte bStack_3f;
  undefined1 uStack_3e;
  byte bStack_3c;
  byte bStack_3b;
  undefined1 uStack_3a;
  int *piStack_38;
  char *pcStack_34;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param_1 == (byte *)0x0) {
FUN_0ca4036e:
    uVar2 = 0;
  }
  else {
    piStack_38 = &iStack_8;
    cVar9 = *param_2;
    if (cVar9 != '\0') {
      bVar1 = false;
      pbVar14 = param_1;
      iStack_8 = param_3;
      uStack_4 = param_4;
      do {
        if (cVar9 == ';') {
          bVar1 = true;
        }
        else {
          if (pbVar14 == (byte *)0x0) {
            if (bVar1) {
              switch(cVar9) {
              case 'D':
                uVar2 = 0xffffffff;
                uVar5 = 0xffffffff;
                uVar4 = 0xffffffff;
                puVar10 = (undefined4 *)*piStack_38;
                piStack_38 = piStack_38 + 1;
                goto code_r0x0ca40950;
              default:
                break;
              case 'T':
                iVar3 = -1;
                uVar5 = 0xffffffff;
                uVar4 = 0xffffffff;
                uVar2 = 0xffffffff;
                puVar10 = (undefined4 *)*piStack_38;
                piStack_38 = piStack_38 + 1;
                goto code_r0x0ca4093e;
              case '_':
                goto FUN_0ca4048c;
              case 'c':
FUN_0ca40480:
                bVar11 = 0;
                goto code_r0x0ca40482;
              case 'd':
FUN_0ca4095a:
                iVar3 = 0;
                goto code_r0x0ca4095c;
              case 'f':
                uVar13 = 0;
                uVar16 = uVar13;
                goto code_r0x0ca4098a;
              case 'i':
                uVar2 = 0;
                goto code_r0x0ca4088a;
              case 's':
                pbVar12 = (byte *)*piStack_38;
                piStack_38 = piStack_38 + 1;
                goto code_r0x0ca40970;
              }
            }
            goto FUN_0ca4036e;
          }
          switch(cVar9) {
          case 'D':
            bVar11 = *pbVar14;
            uVar13 = (uint)bVar11;
            puVar10 = (undefined4 *)*piStack_38;
            piStack_38 = piStack_38 + 1;
            iVar3 = FUN_0ca3e118(uVar13);
            if (((iVar3 == 0) || (uVar13 == 0x2c)) || (uVar13 == 0x2a)) {
              uVar2 = 0xffffffff;
              uVar5 = 0xffffffff;
              uVar4 = 0xffffffff;
            }
            else {
              if (((9 < uVar13 - 0x30) || (bStack_3f = pbVar14[1], 9 < bStack_3f - 0x30)) ||
                 (((bStack_3c = pbVar14[2], 9 < bStack_3c - 0x30 ||
                   ((bStack_3b = pbVar14[3], 9 < bStack_3b - 0x30 || (9 < pbVar14[4] - 0x30)))) ||
                  (9 < pbVar14[5] - 0x30)))) goto FUN_0ca4036e;
              uStack_3e = 0;
              uStack_3a = 0;
              pcStack_34._0_3_ = (uint3)CONCAT11(pbVar14[5],pbVar14[4]);
              bStack_40 = bVar11;
              uVar4 = FUN_0ca48520(&bStack_40,0,10);
              uVar5 = FUN_0ca48520(&bStack_3c,0,10);
              uVar2 = FUN_0ca48520(&pcStack_34,0,10);
            }
code_r0x0ca40950:
            *puVar10 = uVar4;
            puVar10[1] = uVar5;
            puVar10[2] = uVar2;
            break;
          default:
            goto FUN_0ca4036e;
          case 'T':
            bVar11 = *pbVar14;
            uVar13 = (uint)bVar11;
            puVar10 = (undefined4 *)*piStack_38;
            piStack_38 = piStack_38 + 1;
            iVar3 = FUN_0ca3e118(uVar13);
            if (((iVar3 == 0) || (uVar13 == 0x2c)) || (uVar13 == 0x2a)) {
              iVar3 = -1;
              uVar5 = 0xffffffff;
              uVar4 = 0xffffffff;
              uVar2 = 0xffffffff;
            }
            else {
              if ((((9 < uVar13 - 0x30) || (bStack_3f = pbVar14[1], 9 < bStack_3f - 0x30)) ||
                  ((bStack_3c = pbVar14[2], 9 < bStack_3c - 0x30 ||
                   ((bStack_3b = pbVar14[3], 9 < bStack_3b - 0x30 || (9 < pbVar14[4] - 0x30)))))) ||
                 (9 < pbVar14[5] - 0x30)) goto FUN_0ca4036e;
              uStack_3e = 0;
              uStack_3a = 0;
              pcStack_34._0_3_ = (uint3)CONCAT11(pbVar14[5],pbVar14[4]);
              bStack_40 = bVar11;
              uVar2 = FUN_0ca48520(&bStack_40,0,10);
              uVar4 = FUN_0ca48520(&bStack_3c,0,10);
              uVar5 = FUN_0ca48520(&pcStack_34,0,10);
              if (pbVar14[6] == 0x2e) {
                uVar13 = pbVar14[7] - 0x30;
                if (uVar13 < 10) {
                  if (pbVar14[8] - 0x30 < 10) {
                    uVar13 = (pbVar14[8] - 0x30) + uVar13 * 10;
                    if (pbVar14[9] - 0x30 < 10) {
                      uVar13 = (pbVar14[9] - 0x30) + uVar13 * 10;
                      if (pbVar14[10] - 0x30 < 10) {
                        uVar13 = (pbVar14[10] - 0x30) + uVar13 * 10;
                        if (pbVar14[0xb] - 0x30 < 10) {
                          uVar13 = (pbVar14[0xb] - 0x30) + uVar13 * 10;
                          if (pbVar14[0xc] - 0x30 < 10) {
                            uVar13 = (pbVar14[0xc] - 0x30) + uVar13 * 10;
                            iVar3 = 1;
                          }
                          else {
                            iVar3 = 10;
                          }
                        }
                        else {
                          iVar3 = 100;
                        }
                      }
                      else {
                        iVar3 = 1000;
                      }
                    }
                    else {
                      iVar3 = 10000;
                    }
                  }
                  else {
                    iVar3 = 100000;
                  }
                }
                else {
                  uVar13 = 0;
                  iVar3 = 1000000;
                }
                iVar3 = uVar13 * iVar3;
              }
              else {
                iVar3 = 0;
              }
            }
code_r0x0ca4093e:
            *puVar10 = uVar2;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = iVar3;
            break;
          case '_':
            break;
          case 'c':
            bVar11 = *pbVar14;
            iVar3 = FUN_0ca3e118(bVar11);
            if ((iVar3 == 0) || (bVar11 == 0x2c)) goto FUN_0ca40480;
            if (bVar11 == 0x2a) {
              bVar11 = 0;
            }
code_r0x0ca40482:
            *(byte *)*piStack_38 = bVar11;
            piStack_38 = piStack_38 + 1;
            break;
          case 'd':
            bVar11 = *pbVar14;
            iVar3 = FUN_0ca3e118(bVar11);
            if (iVar3 != 0) {
              if ((bVar11 == 0x2c) || (bVar11 == 0x2a)) goto FUN_0ca4095a;
              switch(bVar11) {
              case 0x45:
              case 0x4e:
                iVar3 = 1;
                break;
              default:
                goto FUN_0ca4036e;
              case 0x53:
              case 0x57:
                iVar3 = -1;
              }
            }
code_r0x0ca4095c:
            *(int *)*piStack_38 = iVar3;
            piStack_38 = piStack_38 + 1;
            break;
          case 'f':
            uVar13 = 0;
            iVar3 = 0;
            pbVar14 = pbVar14 + -1;
            uVar15 = 0xffffffff;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              uVar17 = (uint)*pbVar14;
              iVar6 = FUN_0ca3e118(uVar17);
              uVar16 = uVar15;
              if (((iVar6 == 0) || (uVar17 == 0x2c)) || (uVar17 == 0x2a)) break;
              if (uVar17 == 0x2b) {
                if ((iVar3 != 0) || (uVar15 != 0xffffffff)) goto FUN_0ca4036e;
                iVar3 = 1;
              }
              else if (uVar17 == 0x2d) {
                if ((iVar3 != 0) || (uVar15 != 0xffffffff)) goto FUN_0ca4036e;
                iVar3 = -1;
              }
              else {
                uVar7 = uVar17 - 0x30;
                if (uVar7 < 10) {
                  if (uVar15 != 0xffffffff) {
                    if ((int)((0x7fffffff - uVar7) / 10) < (int)uVar15) {
                      if (uVar13 == 0) goto FUN_0ca4036e;
                      if (iVar3 == 0) goto code_r0x0ca4098a;
                      goto code_r0x0ca409fe;
                    }
                    uVar7 = uVar7 + uVar15 * 10;
                  }
                  uVar13 = uVar13 * 10;
                  uVar15 = uVar7;
                }
                else if (uVar17 == 0x2e) {
                  if (uVar13 != 0) goto FUN_0ca4036e;
                  uVar13 = 1;
                }
                else {
                  if (((uVar17 != 0x20) || (iVar3 != 0 || uVar13 != 0)) || (uVar15 != 0xffffffff))
                  goto FUN_0ca4036e;
                  uVar13 = 0;
                  iVar3 = 0;
                }
              }
            }
            if (iVar3 == 0) {
              if (uVar13 == 0) {
                uVar16 = 0;
                if (uVar15 != 0xffffffff) {
                  uVar13 = 1;
                  uVar16 = uVar15;
                }
              }
              else if (uVar15 == 0xffffffff) goto FUN_0ca4036e;
            }
            else {
              if (uVar15 == 0xffffffff) goto FUN_0ca4036e;
              if (uVar13 == 0) {
                uVar13 = 1;
              }
code_r0x0ca409fe:
              uVar16 = iVar3 * uVar15;
            }
code_r0x0ca4098a:
            puVar8 = (uint *)*piStack_38;
            *puVar8 = uVar16;
            puVar8[1] = uVar13;
            piStack_38 = piStack_38 + 1;
            break;
          case 'i':
            uVar2 = FUN_0ca48520(pbVar14,&pcStack_34,10);
            cVar9 = *pcStack_34;
            iVar3 = FUN_0ca3e118(cVar9);
            if (((iVar3 != 0) && (cVar9 != ',')) && (cVar9 != '*')) goto FUN_0ca4036e;
code_r0x0ca4088a:
            *(undefined4 *)*piStack_38 = uVar2;
            piStack_38 = piStack_38 + 1;
            break;
          case 's':
            pbVar14 = pbVar14 + -1;
            pbVar12 = (byte *)*piStack_38;
            piStack_38 = piStack_38 + 1;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              bVar11 = *pbVar14;
              iVar3 = FUN_0ca3e118(bVar11);
              if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) break;
              *pbVar12 = bVar11;
              pbVar12 = pbVar12 + 1;
            }
code_r0x0ca40970:
            *pbVar12 = 0;
            break;
          case 't':
            if (*pbVar14 != 0x24) goto FUN_0ca4036e;
            bVar11 = pbVar14[1];
            iVar3 = FUN_0ca3e118(bVar11);
            if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) goto FUN_0ca4036e;
            bVar11 = pbVar14[2];
            iVar3 = FUN_0ca3e118(bVar11);
            if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) goto FUN_0ca4036e;
            bVar11 = pbVar14[3];
            iVar3 = FUN_0ca3e118(bVar11);
            if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) goto FUN_0ca4036e;
            bVar11 = pbVar14[4];
            iVar3 = FUN_0ca3e118(bVar11);
            if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) goto FUN_0ca4036e;
            bVar11 = pbVar14[5];
            iVar3 = FUN_0ca3e118(bVar11);
            if (((iVar3 == 0) || (bVar11 == 0x2c)) || (bVar11 == 0x2a)) goto FUN_0ca4036e;
            puVar10 = (undefined4 *)*piStack_38;
            *puVar10 = *(undefined4 *)(pbVar14 + 1);
            bVar11 = pbVar14[5];
            *(undefined1 *)((int)puVar10 + 5) = 0;
            *(byte *)(puVar10 + 1) = bVar11;
            piStack_38 = piStack_38 + 1;
          }
FUN_0ca4048c:
          pbVar14 = param_1;
          do {
            param_1 = pbVar14;
            bVar11 = *param_1;
            iVar3 = FUN_0ca3e118(bVar11);
            if (iVar3 == 0) {
              if (bVar11 == 0x2c) {
code_r0x0ca40598:
                param_1 = param_1 + 1;
                pbVar14 = param_1;
              }
              else {
                pbVar14 = (byte *)0x0;
              }
              goto LAB_0ca404aa;
            }
            if (bVar11 == 0x2c) goto code_r0x0ca40598;
            pbVar14 = param_1 + 1;
          } while (bVar11 != 0x2a);
          pbVar14 = (byte *)0x0;
        }
LAB_0ca404aa:
        param_2 = param_2 + 1;
        cVar9 = *param_2;
      } while (cVar9 != '\0');
    }
    uVar2 = 1;
  }
  return uVar2;
}


