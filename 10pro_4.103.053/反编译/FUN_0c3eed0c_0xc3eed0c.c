// FUN_0c3eed0c @ 0xc3eed0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3eed0c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar17;
  int *piVar18;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_34 + 1;
    if (uVar2 != 0) goto LAB_0c3eefc8;
  }
  else {
    uVar13 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar3;
LAB_0c3eefc8:
    func_0x0c595e30(iVar3,param_2,uVar2);
  }
  *(undefined1 *)(iVar3 + uVar2) = 0;
  FUN_0c4a5e00(&uStack_34,&puStack_40,0x2c,1);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    if (puStack_3c == puStack_40) goto LAB_0c3eef9e;
LAB_0c3eed6a:
    puVar9 = puStack_3c;
    piVar11 = (int *)0x0;
    pbVar10 = (byte *)((int)puStack_40 + 1);
    piVar14 = (int *)0x0;
    piVar12 = (int *)0x0;
LAB_0c3eeda4:
    do {
      pbVar16 = pbVar10;
      if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
        if (*(int *)(pbVar10 + 3) == 8) goto LAB_0c3eedbc;
LAB_0c3eed80:
        pbVar16 = *(byte **)(pbVar10 + 7);
LAB_0c3eed84:
        iVar3 = FUN_0c4abaac(pbVar16);
        if (piVar14 <= piVar12) {
          piVar18 = (int *)((int)piVar12 - (int)piVar11);
          uVar2 = ((int)piVar18 >> 2) + 1;
          if (0x3fffffff < uVar2) {
LAB_0c3eeff2:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar15 = (int)piVar14 - (int)piVar11;
          uVar13 = (int)uVar15 >> 2;
          if (uVar15 < 0x7ffffff9) {
            if (uVar13 * 2 < uVar2) {
              piVar14 = piVar18 + 1;
              goto LAB_0c3eee9c;
            }
            if ((uVar13 & 0x7fffffff) != 0) {
              piVar14 = (int *)(uVar13 << 3);
              goto LAB_0c3eee9c;
            }
            if (piVar18 != (int *)0x0) {
              *piVar18 = iVar3;
            }
            piVar14 = (int *)0x0;
          }
          else {
            piVar14 = (int *)0xfffffffc;
LAB_0c3eee9c:
            iVar5 = FUN_0c9c1e5c(piVar14);
            if ((int *)(iVar5 + (int)piVar18) != (int *)0x0) {
              *(int *)(iVar5 + (int)piVar18) = iVar3;
            }
            piVar14 = (int *)((int)piVar14 + iVar5);
            piVar18 = (int *)(iVar5 + (int)piVar18);
          }
          piVar7 = piVar12;
          piVar17 = piVar18;
          if (piVar12 != piVar11) {
            do {
              piVar7 = piVar7 + -1;
              piVar18[-1] = *piVar7;
              piVar18 = piVar18 + -1;
            } while (piVar7 != piVar11);
LAB_0c3eeec8:
            piVar18 = (int *)((int)piVar17 + ~((int)piVar12 + (-4 - (int)piVar11) & 0xfffffffcU ^ 3)
                             );
          }
          goto LAB_0c3eeeda;
        }
        if (piVar12 == (int *)0x0) {
LAB_0c3eee6e:
          piVar12 = (int *)0x4;
        }
        else {
          *piVar12 = iVar3;
          piVar12 = piVar12 + 1;
        }
      }
      else {
        if (pbVar10[-1] >> 1 != 8) goto LAB_0c3eed84;
LAB_0c3eedbc:
        iVar3 = FUN_0c9c2e88(pbVar10 + -1,0,0xffffffff,0x2cc09278,8);
        if (iVar3 != 0) {
          if ((int)((uint)pbVar10[-1] << 0x1f) < 0) goto LAB_0c3eed80;
          goto LAB_0c3eed84;
        }
        if (piVar12 < piVar14) {
          if (piVar12 == (int *)0x0) goto LAB_0c3eee6e;
          piVar18 = piVar12 + 1;
          *piVar12 = -1;
          puVar6 = (uint *)(pbVar10 + 0xb);
          pbVar10 = pbVar10 + 0xc;
          piVar12 = piVar18;
          if (puVar9 == puVar6) break;
          goto LAB_0c3eeda4;
        }
        iVar3 = (int)piVar12 - (int)piVar11;
        uVar2 = (iVar3 >> 2) + 1;
        if (0x3fffffff < uVar2) goto LAB_0c3eeff2;
        uVar15 = (int)piVar14 - (int)piVar11;
        uVar13 = (int)uVar15 >> 2;
        if (uVar15 < 0x7ffffff9) {
          if (uVar13 * 2 < uVar2) {
            iVar5 = iVar3 + 4;
            goto LAB_0c3eef7a;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar5 = uVar13 << 3;
            goto LAB_0c3eef7a;
          }
          iVar4 = 0;
          piVar14 = (int *)0x0;
        }
        else {
          iVar5 = -4;
LAB_0c3eef7a:
          iVar4 = FUN_0c9c1e5c(iVar5);
          piVar14 = (int *)(iVar5 + iVar4);
        }
        piVar18 = (int *)(iVar4 + iVar3);
        if (piVar18 != (int *)0x0) {
          uVar2 = 0xffffffff;
        }
        if (piVar18 != (int *)0x0) {
          *(uint *)(iVar4 + iVar3) = uVar2;
        }
        piVar7 = piVar12;
        piVar17 = piVar18;
        if (piVar12 != piVar11) {
          do {
            piVar7 = piVar7 + -1;
            piVar18[-1] = *piVar7;
            piVar18 = piVar18 + -1;
          } while (piVar7 != piVar11);
          goto LAB_0c3eeec8;
        }
LAB_0c3eeeda:
        if (piVar11 != (int *)0x0) {
          FUN_0c9c1eac(piVar11,uVar15);
        }
        piVar12 = piVar17 + 1;
        piVar11 = piVar18;
      }
      puVar6 = (uint *)(pbVar10 + 0xb);
      pbVar10 = pbVar10 + 0xc;
    } while (puVar9 != puVar6);
    iVar3 = *(int *)(param_1 + 0xc0);
    if (*(int *)(param_1 + 0xc4) != iVar3) goto LAB_0c3eee00;
  }
  else {
    if (puStack_3c != puStack_40) goto LAB_0c3eed6a;
LAB_0c3eef9e:
    iVar3 = *(int *)(param_1 + 0xc0);
    if (iVar3 == *(int *)(param_1 + 0xc4)) {
      puVar9 = puStack_3c;
      puVar6 = puStack_3c;
      if (puStack_3c == (uint *)0x0) {
        return;
      }
      goto LAB_0c3eee5a;
    }
    piVar12 = (int *)0x0;
    piVar11 = piVar12;
    piVar14 = piVar12;
LAB_0c3eee00:
    uVar2 = 0;
    piVar18 = piVar11;
    do {
      piVar7 = piVar11;
      if (uVar2 < (uint)((int)piVar12 - (int)piVar11 >> 2)) {
        piVar7 = piVar18;
      }
      iVar3 = *(int *)(iVar3 + uVar2 * 4);
      iVar5 = *piVar7;
      uVar2 = uVar2 + 1;
      if (-1 < iVar5) {
        *(int *)(iVar3 + 0x14) = iVar5;
      }
      if (-1 >= iVar5) {
        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
      }
      iVar3 = *(int *)(param_1 + 0xc0);
      piVar18 = piVar18 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xc4) - iVar3 >> 2));
  }
  if (piVar11 != (int *)0x0) {
    FUN_0c9c1eac(piVar11,(int)piVar14 - (int)piVar11);
  }
  puVar6 = puStack_40;
  puVar8 = puStack_3c;
  puVar9 = puStack_3c;
  if (puStack_40 == (uint *)0x0) {
    return;
  }
  while (puVar6 != puVar8) {
    while (puVar1 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
      puVar9 = puStack_40;
      puVar8 = puVar1;
      if (puVar6 == puVar1) goto LAB_0c3eee5a;
    }
    FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
    puVar8 = puVar1;
    puVar9 = puStack_40;
  }
LAB_0c3eee5a:
  puStack_3c = puVar6;
  FUN_0c9c1eac(puVar9,iStack_38 - (int)puVar9);
  return;
}


