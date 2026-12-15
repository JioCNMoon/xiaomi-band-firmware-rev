// FUN_0c5516c4 @ 0xc5516c4  (thumb)

undefined4 FUN_0c5516c4(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  byte bVar16;
  bool bVar17;
  
  piVar12 = *(int **)(param_1 + 0x40);
  if ((int *)(param_1 + 0x44) != piVar12) {
    uVar1 = func_0x0c5975d8(param_3);
    do {
      pbVar15 = (byte *)piVar12[4];
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        uVar6 = *(uint *)(pbVar15 + 4);
        pbVar2 = *(byte **)(pbVar15 + 8);
      }
      else {
        uVar6 = (uint)(*pbVar15 >> 1);
        pbVar2 = pbVar15 + 1;
      }
      if ((uVar6 == uVar1) && (iVar3 = FUN_0ca4ed90(pbVar2,param_3), iVar3 == 0)) {
        pbVar2 = pbVar15 + 0x74;
        pbVar13 = *(byte **)pbVar2;
        pbVar4 = pbVar2;
        pbVar10 = pbVar13;
        if (pbVar13 == (byte *)0x0) {
          return 0;
        }
        do {
          if (*(uint *)(pbVar10 + 0x10) < param_2) {
            pbVar11 = *(byte **)(pbVar10 + 4);
          }
          else {
            pbVar11 = *(byte **)pbVar10;
            pbVar4 = pbVar10;
          }
          pbVar10 = pbVar11;
        } while (pbVar11 != (byte *)0x0);
        if (pbVar2 == pbVar4) {
          return 0;
        }
        if (param_2 < *(uint *)(pbVar4 + 0x10)) {
          return 0;
        }
        pbVar2 = pbVar4;
        pbVar10 = *(byte **)(pbVar4 + 4);
        if (*(byte **)(pbVar4 + 4) == (byte *)0x0) {
          do {
            pbVar5 = *(byte **)(pbVar2 + 8);
            bVar17 = pbVar2 != *(byte **)pbVar5;
            pbVar2 = pbVar5;
          } while (bVar17);
        }
        else {
          do {
            pbVar5 = pbVar10;
            pbVar10 = *(byte **)pbVar5;
          } while (*(byte **)pbVar5 != (byte *)0x0);
        }
        if (*(byte **)(pbVar15 + 0x70) == pbVar4) {
          *(byte **)(pbVar15 + 0x70) = pbVar5;
        }
        *(int *)(pbVar15 + 0x78) = *(int *)(pbVar15 + 0x78) + -1;
        pbVar2 = *(byte **)pbVar4;
        pbVar15 = pbVar4;
        if (pbVar2 == (byte *)0x0) {
          pbVar2 = *(byte **)(pbVar4 + 4);
          if (pbVar2 != (byte *)0x0) goto LAB_0c551794;
        }
        else {
          pbVar10 = *(byte **)(pbVar4 + 4);
          if (*(byte **)(pbVar4 + 4) != (byte *)0x0) {
            do {
              pbVar15 = pbVar10;
              pbVar10 = *(byte **)pbVar15;
            } while (*(byte **)pbVar15 != (byte *)0x0);
            pbVar2 = *(byte **)(pbVar15 + 4);
            if (pbVar2 == (byte *)0x0) goto LAB_0c551798;
          }
LAB_0c551794:
          *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar15 + 8);
        }
LAB_0c551798:
        puVar7 = *(undefined4 **)(pbVar15 + 8);
        pbVar10 = pbVar13;
        if ((byte *)*puVar7 == pbVar15) {
          *puVar7 = pbVar2;
          if (pbVar13 == pbVar15) {
            bVar16 = pbVar13[0xc];
            pbVar10 = pbVar2;
            if (pbVar4 != pbVar13) goto LAB_0c5517ae;
          }
          else {
            bVar16 = pbVar15[0xc];
            pbVar11 = *(byte **)(*(int *)(pbVar15 + 8) + 4);
            if (pbVar4 == pbVar15) goto joined_r0x0c55182a;
LAB_0c5517ae:
            puVar7 = *(undefined4 **)(pbVar4 + 8);
            *(undefined4 **)(pbVar15 + 8) = puVar7;
            pbVar13 = (byte *)*puVar7;
            if (pbVar13 == pbVar4) {
              *puVar7 = pbVar15;
            }
            if (pbVar13 != pbVar4) {
              puVar7[1] = pbVar15;
            }
            iVar3 = *(int *)pbVar4;
            *(int *)pbVar15 = iVar3;
            *(byte **)(iVar3 + 8) = pbVar15;
            iVar3 = *(int *)(pbVar4 + 4);
            *(int *)(pbVar15 + 4) = iVar3;
            if (iVar3 != 0) {
              *(byte **)(iVar3 + 8) = pbVar15;
            }
            pbVar15[0xc] = pbVar4[0xc];
            pbVar13 = pbVar15;
            if (pbVar4 == pbVar10) goto joined_r0x0c55182a;
          }
          if ((bVar16 == 0) || (pbVar10 == (byte *)0x0)) goto LAB_0c5517da;
        }
        else {
          puVar7[1] = pbVar2;
          bVar16 = pbVar15[0xc];
          pbVar11 = (byte *)**(undefined4 **)(pbVar15 + 8);
          if (pbVar4 != pbVar15) goto LAB_0c5517ae;
joined_r0x0c55182a:
          pbVar10 = pbVar13;
          if (bVar16 == 0) goto LAB_0c5517da;
        }
        if (pbVar2 != (byte *)0x0) {
          pbVar2[0xc] = 1;
          FUN_0c9c1eac(pbVar4,0x14);
          return 1;
        }
LAB_0c55184c:
        puVar7 = *(undefined4 **)(pbVar11 + 8);
        bVar16 = pbVar11[0xc];
        if (pbVar11 == (byte *)*puVar7) goto LAB_0c5518be;
        while( true ) {
          if (bVar16 == 0) {
            pbVar11[0xc] = 1;
            *(undefined1 *)(puVar7 + 3) = 0;
            iVar8 = *(int *)(pbVar11 + 8);
            piVar12 = *(int **)(iVar8 + 4);
            iVar3 = *piVar12;
            *(int *)(iVar8 + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 8) = iVar8;
            }
            piVar9 = *(int **)(iVar8 + 8);
            piVar12[2] = (int)piVar9;
            iVar3 = *piVar9;
            if (iVar8 == iVar3) {
              *piVar9 = (int)piVar12;
            }
            if (iVar8 != iVar3) {
              piVar9[1] = (int)piVar12;
            }
            *piVar12 = iVar8;
            *(int **)(iVar8 + 8) = piVar12;
            if (*(byte **)pbVar11 == pbVar10) {
              pbVar10 = pbVar11;
            }
            pbVar11 = *(byte **)(*(byte **)pbVar11 + 4);
          }
          iVar3 = *(int *)pbVar11;
          if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
          iVar8 = *(int *)(pbVar11 + 4);
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c55191a:
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c55194e;
            goto LAB_0c551920;
          }
          pbVar15 = *(byte **)(pbVar11 + 8);
          pbVar11[0xc] = 0;
          if ((pbVar15 == pbVar10) || (pbVar15[0xc] == 0)) {
LAB_0c551910:
            pbVar15[0xc] = 1;
            goto LAB_0c5517da;
          }
          while( true ) {
            pbVar11 = (byte *)**(undefined4 **)(pbVar15 + 8);
            if (pbVar15 != pbVar11) goto LAB_0c55184c;
            pbVar11 = (byte *)(*(undefined4 **)(pbVar15 + 8))[1];
            puVar7 = *(undefined4 **)(pbVar11 + 8);
            bVar16 = pbVar11[0xc];
            if (pbVar11 != (byte *)*puVar7) break;
LAB_0c5518be:
            if (bVar16 == 0) {
              pbVar11[0xc] = 1;
              *(undefined1 *)(puVar7 + 3) = 0;
              piVar12 = *(int **)(pbVar11 + 8);
              iVar8 = *piVar12;
              iVar3 = *(int *)(iVar8 + 4);
              *piVar12 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
              }
              piVar9 = (int *)piVar12[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar14 = (int *)*piVar9;
              if (piVar12 == piVar14) {
                *piVar9 = iVar8;
              }
              if (piVar12 != piVar14) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar12;
              piVar12[2] = iVar8;
              if (pbVar10 == *(byte **)(pbVar11 + 4)) {
                pbVar10 = pbVar11;
              }
              pbVar11 = *(byte **)*(byte **)(pbVar11 + 4);
            }
            iVar3 = *(int *)pbVar11;
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c55199e:
              pbVar11[0xc] = *(byte *)(*(int *)(pbVar11 + 8) + 0xc);
              *(undefined1 *)(*(int *)(pbVar11 + 8) + 0xc) = 1;
              *(undefined1 *)(*(int *)pbVar11 + 0xc) = 1;
              piVar12 = *(int **)(pbVar11 + 8);
              iVar8 = *piVar12;
              iVar3 = *(int *)(iVar8 + 4);
              *piVar12 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
              }
              piVar9 = (int *)piVar12[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar14 = (int *)*piVar9;
              if (piVar12 == piVar14) {
                *piVar9 = iVar8;
              }
              if (piVar12 != piVar14) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar12;
              piVar12[2] = iVar8;
              goto LAB_0c5517da;
            }
            iVar8 = *(int *)(pbVar11 + 4);
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
              if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
                *(undefined1 *)(iVar8 + 0xc) = 1;
                pbVar15 = *(byte **)(pbVar11 + 4);
                pbVar11[0xc] = 0;
                iVar3 = *(int *)pbVar15;
                *(int *)(pbVar11 + 4) = iVar3;
                if (iVar3 != 0) {
                  *(byte **)(iVar3 + 8) = pbVar11;
                }
                puVar7 = *(undefined4 **)(pbVar11 + 8);
                *(undefined4 **)(pbVar15 + 8) = puVar7;
                pbVar2 = (byte *)*puVar7;
                if (pbVar11 == pbVar2) {
                  *puVar7 = pbVar15;
                }
                if (pbVar11 != pbVar2) {
                  puVar7[1] = pbVar15;
                }
                *(byte **)pbVar15 = pbVar11;
                *(byte **)(pbVar11 + 8) = pbVar15;
                pbVar11 = pbVar15;
              }
              goto LAB_0c55199e;
            }
            pbVar15 = *(byte **)(pbVar11 + 8);
            pbVar11[0xc] = 0;
            if ((pbVar15[0xc] == 0) || (pbVar15 == pbVar10)) goto LAB_0c551910;
          }
        }
        iVar8 = *(int *)(pbVar11 + 4);
        if (iVar8 != 0) goto LAB_0c55191a;
LAB_0c55194e:
        *(undefined1 *)(iVar3 + 0xc) = 1;
        pbVar15 = *(byte **)pbVar11;
        pbVar11[0xc] = 0;
        iVar3 = *(int *)(pbVar15 + 4);
        *(int *)pbVar11 = iVar3;
        if (iVar3 != 0) {
          *(byte **)(iVar3 + 8) = pbVar11;
        }
        puVar7 = *(undefined4 **)(pbVar11 + 8);
        *(undefined4 **)(pbVar15 + 8) = puVar7;
        pbVar2 = (byte *)*puVar7;
        if (pbVar11 == pbVar2) {
          *puVar7 = pbVar15;
        }
        if (pbVar11 != pbVar2) {
          puVar7[1] = pbVar15;
        }
        *(byte **)(pbVar15 + 4) = pbVar11;
        *(byte **)(pbVar11 + 8) = pbVar15;
        pbVar11 = pbVar15;
LAB_0c551920:
        pbVar11[0xc] = *(byte *)(*(int *)(pbVar11 + 8) + 0xc);
        *(undefined1 *)(*(int *)(pbVar11 + 8) + 0xc) = 1;
        *(undefined1 *)(*(int *)(pbVar11 + 4) + 0xc) = 1;
        iVar8 = *(int *)(pbVar11 + 8);
        piVar12 = *(int **)(iVar8 + 4);
        iVar3 = *piVar12;
        *(int *)(iVar8 + 4) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar8;
        }
        piVar9 = *(int **)(iVar8 + 8);
        piVar12[2] = (int)piVar9;
        iVar3 = *piVar9;
        if (iVar8 == iVar3) {
          *piVar9 = (int)piVar12;
        }
        if (iVar8 != iVar3) {
          piVar9[1] = (int)piVar12;
        }
        *piVar12 = iVar8;
        *(int **)(iVar8 + 8) = piVar12;
LAB_0c5517da:
        FUN_0c9c1eac(pbVar4,0x14);
        return 1;
      }
      piVar9 = (int *)piVar12[1];
      if ((int *)piVar12[1] == (int *)0x0) {
        do {
          piVar9 = (int *)piVar12[2];
          bVar17 = piVar12 == (int *)*piVar9;
          piVar12 = piVar9;
          if (bVar17) break;
          piVar12 = (int *)piVar9[2];
        } while (piVar9 != (int *)*piVar12);
      }
      else {
        do {
          piVar12 = piVar9;
          piVar9 = (int *)*piVar12;
        } while (piVar9 != (int *)0x0);
      }
    } while (piVar12 != (int *)(param_1 + 0x44));
  }
  return 0;
}


