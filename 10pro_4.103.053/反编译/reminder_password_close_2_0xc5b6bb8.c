// reminder_password_close_2 @ 0xc5b6bb8  (thumb)

undefined4 reminder_password_close_2(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  
  if (param_2 == 0x2cd80e58) {
    if ((*(char *)(param_1 + 0xc) != '\0') && (*param_4 != 0 || param_4[1] != 0)) {
      if (*(char *)(param_1 + 0xd) == '\0') {
        iVar5 = param_4[2];
        *(undefined1 *)(param_1 + 0xd) = 1;
        *(int *)(param_1 + 0x10) = iVar5;
      }
      *(int *)(param_1 + 0x14) = param_4[2];
      return 0;
    }
  }
  else if (param_2 == 0x2cdbc2ec) {
    if (((int)((uint)*(byte *)(param_4 + 3) << 0x1e) < 0) ||
       (*(char *)((int)param_4 + 0xd) == '\x01')) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0;
      lVar16 = FUN_0ca4fa14();
      FUN_0c56197c();
      lVar17 = FUN_0c561990();
      uVar2 = (uint)(lVar16 - lVar17);
      uVar7 = (uint)((ulonglong)(lVar16 - lVar17) >> 0x20);
      uVar11 = ((uVar2 & 0xfffffff) + (uVar2 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
               ((int)uVar7 >> 0x1f & 0xdU)) % 0xf + ((int)uVar7 >> 0x1f & 0xfffffff2U);
      lVar16 = (ulonglong)(uVar2 - uVar11) * 0xeeeeeeef;
      uVar12 = (uint)lVar16;
      iVar5 = ((uVar7 - ((int)uVar11 >> 0x1f)) - (uint)(uVar2 < uVar11)) * -0x11111111 +
              (uVar2 - uVar11) * -0x11111112 + (int)((ulonglong)lVar16 >> 0x20);
      if (iVar5 < 0) {
        bVar15 = 0xfffffffc < uVar12;
        uVar12 = uVar12 + 3;
        iVar5 = iVar5 + (uint)bVar15;
      }
      uVar7 = uVar12 >> 2 | iVar5 << 0x1e;
      uVar2 = iVar5 >> 2;
      uVar12 = ((uVar12 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar2 & 0xffffff) << 4) +
                (uVar2 >> 0x18) + (iVar5 >> 0x1f & 0xdU)) % 0xf + (iVar5 >> 0x1f & 0xfffffff2U);
      lVar16 = (ulonglong)(uVar7 - uVar12) * 0xeeeeeeef;
      uVar11 = (uint)lVar16;
      if ((int)(((uVar2 - ((int)uVar12 >> 0x1f)) - (uint)(uVar7 < uVar12)) * -0x11111111 +
                (uVar7 - uVar12) * -0x11111112 + (int)((ulonglong)lVar16 >> 0x20)) < 0) {
        uVar11 = uVar11 + 3;
      }
      FUN_0c5b6b2c(param_1,uVar7 + (uVar11 >> 2) * -0x3c & 0xffff);
      return 0;
    }
  }
  else if (param_2 == 0x2ce0a7e0) {
    if ((char)param_4[2] == '\x02') {
      uVar2 = (uint)*(ushort *)((int)param_4 + 10);
      FUN_0c5b6b2c(param_1,uVar2 % 0x3c,uVar2 * -0x77777777,(uVar2 / 0x3c) * 0xf,param_4);
    }
    else if ((char)param_4[2] == '\x04') {
      if (uRam20104198 == 0) {
        uVar2 = FUN_0c9c1e5c(0x98);
        if (uVar2 != 0) {
          FUN_0c55d7f8(uVar2,0x2cc2f334);
        }
        uRam20104198 = uVar2;
        if (piRam20104224 == (int *)0x0) {
          piVar13 = (int *)0x20104224;
          piVar4 = piVar13;
        }
        else {
          piVar6 = piRam20104224;
          piVar4 = (int *)0x20104224;
          do {
            while( true ) {
              piVar13 = piVar6;
              uVar12 = piVar13[4];
              if (uVar12 <= uVar2) break;
              piVar6 = (int *)*piVar13;
              piVar4 = piVar13;
              if ((int *)*piVar13 == (int *)0x0) goto LAB_0c5b6ec2;
            }
            if (uVar12 > uVar2 || uVar2 == uVar12) {
              if (*piVar4 == 0) goto LAB_0c5b6ec2;
              goto LAB_0c5b6d0e;
            }
            piVar4 = piVar13 + 1;
            piVar6 = (int *)piVar13[1];
          } while ((int *)piVar13[1] != (int *)0x0);
          piVar4 = piVar13 + 1;
        }
LAB_0c5b6ec2:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
        puVar3[2] = piVar13;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar2;
        *piVar4 = (int)puVar3;
        piVar6 = piRam20104224;
        piVar13 = (int *)*piRam20104220;
        if (piVar13 != (int *)0x0) {
          piRam20104220 = piVar13;
        }
        piVar4 = (int *)*piVar4;
        bVar15 = piRam20104224 == piVar4;
        if (bVar15) {
          piVar13 = (int *)0x1;
        }
        uVar10 = SUB41(piVar13,0);
        if (!bVar15) {
          uVar10 = 0;
        }
        *(undefined1 *)(piVar4 + 3) = uVar10;
        if (!bVar15) {
          do {
            piVar13 = (int *)piVar4[2];
            if ((char)piVar13[3] != '\0') break;
            piVar14 = (int *)piVar13[2];
            piVar8 = (int *)*piVar14;
            if (piVar13 == piVar8) {
              piVar8 = (int *)piVar14[1];
              if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                if ((int *)*piVar13 != piVar4) {
                  piVar4 = (int *)piVar13[1];
                  iVar5 = *piVar4;
                  piVar13[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar13;
                    piVar14 = (int *)piVar13[2];
                  }
                  piVar4[2] = (int)piVar14;
                  piVar6 = (int *)*piVar14;
                  if (piVar13 == piVar6) {
                    *piVar14 = (int)piVar4;
                  }
                  if (piVar13 != piVar6) {
                    piVar14[1] = (int)piVar4;
                  }
                  *piVar4 = (int)piVar13;
                  piVar13[2] = (int)piVar4;
                  piVar4 = piVar13;
                }
                piVar6 = *(int **)(piVar4[2] + 8);
                *(undefined1 *)(piVar4[2] + 0xc) = 1;
                iVar9 = *piVar6;
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar5 = *(int *)(iVar9 + 4);
                *piVar6 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar6;
                }
                piVar13 = (int *)piVar6[2];
                *(int **)(iVar9 + 8) = piVar13;
                piVar4 = (int *)*piVar13;
                if (piVar6 == piVar4) {
                  *piVar13 = iVar9;
                }
                if (piVar6 != piVar4) {
                  piVar13[1] = iVar9;
                }
                *(int **)(iVar9 + 4) = piVar6;
                piVar6[2] = iVar9;
                break;
              }
            }
            else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar13 == piVar4) {
                iVar5 = piVar4[1];
                *piVar13 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar13;
                  piVar14 = (int *)piVar13[2];
                }
                piVar4[2] = (int)piVar14;
                piVar6 = (int *)*piVar14;
                if (piVar13 == piVar6) {
                  *piVar14 = (int)piVar4;
                }
                if (piVar13 != piVar6) {
                  piVar14[1] = (int)piVar4;
                }
                piVar4[1] = (int)piVar13;
                piVar13[2] = (int)piVar4;
                piVar4 = piVar13;
              }
              iVar9 = *(int *)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              piVar4 = *(int **)(iVar9 + 4);
              *(undefined1 *)(iVar9 + 0xc) = 0;
              iVar5 = *piVar4;
              *(int *)(iVar9 + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = iVar9;
              }
              piVar6 = *(int **)(iVar9 + 8);
              piVar4[2] = (int)piVar6;
              iVar5 = *piVar6;
              if (iVar9 == iVar5) {
                *piVar6 = (int)piVar4;
              }
              if (iVar9 != iVar5) {
                piVar6[1] = (int)piVar4;
              }
              *piVar4 = iVar9;
              *(int **)(iVar9 + 8) = piVar4;
              break;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(bool *)(piVar14 + 3) = piVar6 == piVar14;
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar4 = piVar14;
          } while (piVar6 != piVar14);
        }
        iRam20104228 = iRam20104228 + 1;
      }
LAB_0c5b6d0e:
      FUN_0c55ead4(uRam20104198,10,0);
      if (uRam20104198 == 0) {
        uVar2 = FUN_0c9c1e5c(0x98);
        if (uVar2 != 0) {
          FUN_0c55d7f8(uVar2,0x2cc2f334);
        }
        uRam20104198 = uVar2;
        if (piRam20104224 == (int *)0x0) {
          piVar13 = (int *)0x20104224;
          piVar4 = piVar13;
        }
        else {
          piVar6 = piRam20104224;
          piVar4 = (int *)0x20104224;
          do {
            while( true ) {
              piVar13 = piVar6;
              uVar12 = piVar13[4];
              if (uVar12 <= uVar2) break;
              piVar6 = (int *)*piVar13;
              piVar4 = piVar13;
              if ((int *)*piVar13 == (int *)0x0) goto LAB_0c5b6d7e;
            }
            if (uVar12 > uVar2 || uVar2 == uVar12) {
              if (*piVar4 == 0) goto LAB_0c5b6d7e;
              goto LAB_0c5b6d1c;
            }
            piVar4 = piVar13 + 1;
            piVar6 = (int *)piVar13[1];
          } while ((int *)piVar13[1] != (int *)0x0);
          piVar4 = piVar13 + 1;
        }
LAB_0c5b6d7e:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
        puVar3[2] = piVar13;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar2;
        *piVar4 = (int)puVar3;
        piVar6 = piRam20104224;
        piVar13 = (int *)*piRam20104220;
        if (piVar13 != (int *)0x0) {
          piRam20104220 = piVar13;
        }
        piVar4 = (int *)*piVar4;
        bVar15 = piRam20104224 == piVar4;
        if (bVar15) {
          piVar13 = (int *)0x1;
        }
        uVar10 = SUB41(piVar13,0);
        if (!bVar15) {
          uVar10 = 0;
        }
        *(undefined1 *)(piVar4 + 3) = uVar10;
        if (!bVar15) {
          do {
            piVar13 = (int *)piVar4[2];
            if ((char)piVar13[3] != '\0') break;
            piVar14 = (int *)piVar13[2];
            piVar8 = (int *)*piVar14;
            if (piVar13 == piVar8) {
              piVar8 = (int *)piVar14[1];
              if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                if ((int *)*piVar13 != piVar4) {
                  piVar4 = (int *)piVar13[1];
                  iVar5 = *piVar4;
                  piVar13[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar13;
                    piVar14 = (int *)piVar13[2];
                  }
                  piVar4[2] = (int)piVar14;
                  piVar6 = (int *)*piVar14;
                  if (piVar13 == piVar6) {
                    *piVar14 = (int)piVar4;
                  }
                  if (piVar13 != piVar6) {
                    piVar14[1] = (int)piVar4;
                  }
                  *piVar4 = (int)piVar13;
                  piVar13[2] = (int)piVar4;
                  piVar4 = piVar13;
                }
                piVar6 = *(int **)(piVar4[2] + 8);
                *(undefined1 *)(piVar4[2] + 0xc) = 1;
                iVar9 = *piVar6;
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar5 = *(int *)(iVar9 + 4);
                *piVar6 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar6;
                }
                piVar13 = (int *)piVar6[2];
                *(int **)(iVar9 + 8) = piVar13;
                piVar4 = (int *)*piVar13;
                if (piVar6 == piVar4) {
                  *piVar13 = iVar9;
                }
                if (piVar6 != piVar4) {
                  piVar13[1] = iVar9;
                }
                *(int **)(iVar9 + 4) = piVar6;
                piVar6[2] = iVar9;
                break;
              }
            }
            else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar13 == piVar4) {
                iVar5 = piVar4[1];
                *piVar13 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar13;
                  piVar14 = (int *)piVar13[2];
                }
                piVar4[2] = (int)piVar14;
                piVar6 = (int *)*piVar14;
                if (piVar13 == piVar6) {
                  *piVar14 = (int)piVar4;
                }
                if (piVar13 != piVar6) {
                  piVar14[1] = (int)piVar4;
                }
                piVar4[1] = (int)piVar13;
                piVar13[2] = (int)piVar4;
                piVar4 = piVar13;
              }
              iVar9 = *(int *)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              piVar4 = *(int **)(iVar9 + 4);
              *(undefined1 *)(iVar9 + 0xc) = 0;
              iVar5 = *piVar4;
              *(int *)(iVar9 + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = iVar9;
              }
              piVar6 = *(int **)(iVar9 + 8);
              piVar4[2] = (int)piVar6;
              iVar5 = *piVar6;
              if (iVar9 == iVar5) {
                *piVar6 = (int)piVar4;
              }
              if (iVar9 != iVar5) {
                piVar6[1] = (int)piVar4;
              }
              *piVar4 = iVar9;
              *(int **)(iVar9 + 8) = piVar4;
              break;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            *(bool *)(piVar14 + 3) = piVar6 == piVar14;
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar4 = piVar14;
          } while (piVar6 != piVar14);
        }
        iRam20104228 = iRam20104228 + 1;
      }
LAB_0c5b6d1c:
      uVar2 = uRam20104198;
      uVar1 = FUN_0ca4fa14(0);
      FUN_0c55ead4(uVar2,0xb,uVar1);
    }
  }
  return 0;
}


