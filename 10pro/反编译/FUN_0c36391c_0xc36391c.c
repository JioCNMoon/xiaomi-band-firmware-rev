// FUN_0c36391c @ 0xc36391c  (thumb)

uint * FUN_0c36391c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  bool bVar16;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar1 = FUN_0c110a98(param_2,0x401);
  if ((int)uVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb713c8,0x2cb71344,param_2,*puVar5);
    return (uint *)0x0;
  }
  puVar2 = (uint *)FUN_0c689664(0xac);
  puVar14 = (uint *)0x10;
  if (puVar2 != (uint *)0x0) {
    func_0x0c4c8980(puVar2,0,0xac);
    puVar14 = puVar2 + 4;
    puVar2[2] = 0;
    puVar2[3] = 0xffffffff;
    *puVar2 = 0;
    puVar2[1] = 0;
    func_0x0c4c8980(puVar14,0,0x8c);
    puVar2[0x28] = 0;
    puVar2[0x29] = 0;
    puVar2[0x27] = (uint)(puVar2 + 0x28);
  }
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    uVar4 = (int)&uStack_34 + 1;
    if (uVar3 == 0) goto LAB_0c36398c;
  }
  else {
    uVar15 = uVar3 + 0x10 & 0xfffffff0;
    uVar4 = FUN_0c689664(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar3;
    uStack_2c = uVar4;
  }
  uVar4 = func_0x0c4c8db0(uVar4,param_2,uVar3);
LAB_0c36398c:
  *(undefined1 *)(uVar4 + uVar3) = 0;
  if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
    FUN_0c688864(puVar2[2],*puVar2 & 0xfffffffe);
  }
  puVar2[0x2a] = param_1;
  *puVar2 = uStack_34;
  puVar2[1] = uStack_30;
  puVar2[2] = uStack_2c;
  puVar2[3] = uVar1;
  FUN_0c21c750(*(undefined4 *)(param_1 + 0x58),puVar14,uVar1);
  FUN_0c21c8b8(puVar14,1,&UNK_0c422695);
  piVar13 = (int *)(param_1 + 0x38);
  piVar12 = (int *)*piVar13;
  puVar2[4] = (uint)puVar2;
  piVar6 = piVar13;
  if (piVar12 != (int *)0x0) {
    puVar14 = (uint *)piVar12[4];
    bVar16 = puVar14 <= puVar2;
    if (bVar16) goto LAB_0c3639de;
    while (piVar9 = (int *)*piVar12, piVar13 = piVar12, piVar6 = piVar12, piVar9 != (int *)0x0) {
      while( true ) {
        puVar14 = (uint *)piVar9[4];
        bVar16 = puVar14 <= puVar2;
        piVar12 = piVar9;
        if (!bVar16) break;
LAB_0c3639de:
        piVar13 = piVar12;
        if (!bVar16 || puVar2 == puVar14) {
          if (*piVar6 != 0) {
            return puVar2;
          }
          goto LAB_0c363a24;
        }
        piVar9 = (int *)piVar12[1];
        piVar6 = piVar12 + 1;
        if (piVar9 == (int *)0x0) {
          piVar6 = piVar12 + 1;
          goto LAB_0c363a24;
        }
      }
    }
  }
LAB_0c363a24:
  piVar12 = (int *)FUN_0c689664(0x14);
  piVar12[4] = (int)puVar2;
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar13;
  *piVar6 = (int)piVar12;
  iVar10 = **(int **)(param_1 + 0x34);
  if (iVar10 != 0) {
    *(int *)(param_1 + 0x34) = iVar10;
    piVar12 = (int *)*piVar6;
  }
  piVar13 = *(int **)(param_1 + 0x38);
  bVar16 = piVar13 == piVar12;
  if (bVar16) {
    iVar10 = 1;
  }
  uVar8 = (undefined1)iVar10;
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar6 = (int *)piVar12[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar9 = (int *)*piVar11;
      if (piVar6 == piVar9) {
        iVar10 = piVar11[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar6 != piVar12) {
            piVar13 = (int *)piVar6[1];
            iVar10 = *piVar13;
            piVar6[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar13[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar6 == piVar12) {
              *piVar11 = (int)piVar13;
            }
            if (piVar6 != piVar12) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar6;
            piVar6[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar6 = piVar13;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar7 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar7 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar7 + 8) = piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            *piVar12 = iVar7;
          }
          if (piVar13 != piVar11) {
            piVar12[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar11;
          piVar11[2] = iVar7;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar6 == piVar12) {
            iVar10 = piVar12[1];
            *piVar6 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar11;
            piVar13 = (int *)*piVar11;
            if (piVar6 == piVar13) {
              *piVar11 = (int)piVar12;
            }
            if (piVar6 != piVar13) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar6 = piVar12;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar13;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar5 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar11) {
            *puVar5 = piVar13;
          }
          if (piVar12 != piVar11) {
            puVar5[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar12 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return puVar2;
}


