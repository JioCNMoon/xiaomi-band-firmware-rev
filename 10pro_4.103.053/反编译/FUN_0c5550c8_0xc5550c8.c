// FUN_0c5550c8 @ 0xc5550c8  (thumb)

uint * FUN_0c5550c8(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  byte *pbVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  undefined8 uVar19;
  uint *puStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  
  uVar1 = FUN_0c54c004(param_2);
  if ((int)uVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2f044,0x2cc2ee20);
    return (uint *)0x0;
  }
  puVar2 = (uint *)FUN_0c9c1e5c(0x84);
  if (puVar2 == (uint *)0x0) {
    puStack_34 = (uint *)func_0x0c5975d8(param_2);
    if (-1 < (int)(uRam00000000 << 0x1f)) {
      puVar9 = (uint *)0x10;
      goto LAB_0c555126;
    }
    uVar16 = uRam00000000 & 0xfffffffe;
    puVar17 = (uint *)(uVar16 - 1);
    if (puVar17 < puStack_34) {
      if (-(int)puVar17 - 0x12U < (uint)((int)puStack_34 - (int)puVar17)) {
        uVar19 = FUN_0ca47fd4();
        uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
        iVar11 = (int)uVar19;
        piVar15 = *(int **)(iVar11 + 0x40);
        if ((int *)(iVar11 + 0x44) != piVar15) {
          uVar1 = func_0x0c5975d8(uVar3);
          do {
            puVar2 = (uint *)piVar15[4];
            if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
              uVar16 = puVar2[1];
              pbVar8 = (byte *)puVar2[2];
            }
            else {
              uVar16 = (uint)(byte)((byte)*puVar2 >> 1);
              pbVar8 = (byte *)((int)puVar2 + 1);
            }
            if ((uVar1 == uVar16) && (iVar6 = FUN_0ca4ed90(pbVar8,uVar3,uVar1), iVar6 == 0))
            goto LAB_0c555468;
            piVar14 = (int *)piVar15[1];
            if ((int *)piVar15[1] == (int *)0x0) {
              do {
                piVar14 = (int *)piVar15[2];
                bVar18 = piVar15 == (int *)*piVar14;
                piVar15 = piVar14;
                if (bVar18) break;
                piVar15 = (int *)piVar14[2];
              } while (piVar14 != (int *)*piVar15);
            }
            else {
              do {
                piVar15 = piVar14;
                piVar14 = (int *)*piVar15;
              } while (piVar14 != (int *)0x0);
            }
          } while ((int *)(iVar11 + 0x44) != piVar15);
        }
        puVar2 = (uint *)FUN_0c5550c8(iVar11,uVar3);
        if (puVar2 != (uint *)0x0) {
LAB_0c555468:
          if (puStack_34 != (uint *)0x0) {
            *puStack_34 = puVar2[3];
          }
        }
        return puVar2;
      }
      pbStack_30 = pbRam00000008;
      if (puVar17 < (uint *)0x7fffffe7) {
        puVar13 = (uint *)((int)puVar17 * 2);
        if ((uint *)((int)puVar17 * 2) < puStack_34) {
          puVar13 = puStack_34;
        }
        if ((uint *)0xa < puVar13) {
          puVar9 = (uint *)0x10;
          goto LAB_0c5552d2;
        }
        uVar3 = FUN_0c9c1e5c(0xb);
        puVar9 = (uint *)0x10;
        uStack_2c = 5;
        goto LAB_0c5552ea;
      }
      pbVar8 = (byte *)FUN_0c9c1e5c(0xffffffef);
      func_0x0c595e30(pbVar8,param_2);
      puVar9 = (uint *)0x10;
      uStack_2c = 0x7ffffff7;
      goto LAB_0c555380;
    }
    puVar9 = (uint *)0x10;
    pbVar8 = pbRam00000008;
    if (puStack_34 != (uint *)0x0) goto LAB_0c555278;
  }
  else {
    func_0x0c596e18(puVar2,0,0x84);
    puVar9 = puVar2 + 4;
    puVar2[2] = 0;
    puVar2[3] = 0xffffffff;
    *puVar2 = 0;
    puVar2[1] = 0;
    func_0x0c596e18(puVar9,0,0x60);
    puVar2[0x1d] = 0;
    puVar2[0x1e] = 0;
    puVar2[0x1c] = (uint)(puVar2 + 0x1d);
    puStack_34 = (uint *)func_0x0c5975d8(param_2);
LAB_0c555126:
    if (puStack_34 < (uint *)0xb) {
      pbVar8 = (byte *)((int)puVar2 + 1);
      if (puStack_34 != (uint *)0x0) {
LAB_0c555278:
        pbVar8 = (byte *)func_0x0c595c58(pbVar8,param_2);
        if ((*puVar2 & 1) != 0) goto LAB_0c555290;
      }
      *(byte *)puVar2 = (byte)((int)puStack_34 << 1);
      goto LAB_0c555138;
    }
    puVar17 = (uint *)0xa;
    puVar13 = puStack_34;
    if (puStack_34 < (uint *)0x14) {
      puVar13 = (uint *)0x14;
    }
    pbStack_30 = (byte *)((int)puVar2 + 1);
LAB_0c5552d2:
    uVar3 = FUN_0c9c1e5c((uint)(puVar13 + 4) & 0xfffffff0);
    uStack_2c = ((uint)(puVar13 + 4) & 0xfffffff0) >> 1;
LAB_0c5552ea:
    pbVar8 = (byte *)func_0x0c595e30(uVar3,param_2);
    if (puVar17 != (uint *)0xa) {
      uVar16 = (int)puVar17 + 1;
LAB_0c555380:
      FUN_0c9c1eac(pbStack_30,uVar16);
    }
    puVar2[2] = (uint)pbVar8;
    *puVar2 = uStack_2c << 1 | 1;
  }
LAB_0c555290:
  puVar2[1] = (uint)puStack_34;
LAB_0c555138:
  pbVar8[(int)puStack_34] = 0;
  uVar3 = *(undefined4 *)(param_1 + 100);
  puVar2[3] = uVar1;
  puVar2[0x1f] = param_1;
  FUN_0c279398(uVar3,puVar9,uVar1);
  FUN_0c279504(puVar9,1,&UNK_0c555915);
  piVar15 = (int *)(param_1 + 0x44);
  piVar14 = (int *)*piVar15;
  puVar2[4] = (uint)puVar2;
  piVar5 = piVar15;
  if (piVar14 != (int *)0x0) {
    puVar9 = (uint *)piVar14[4];
    bVar18 = puVar9 <= puVar2;
    if (bVar18) goto LAB_0c555174;
    while (piVar10 = (int *)*piVar14, piVar15 = piVar14, piVar5 = piVar14, piVar10 != (int *)0x0) {
      while( true ) {
        puVar9 = (uint *)piVar10[4];
        bVar18 = puVar9 <= puVar2;
        piVar14 = piVar10;
        if (!bVar18) break;
LAB_0c555174:
        piVar15 = piVar14;
        if (!bVar18 || puVar2 == puVar9) {
          if (*piVar5 != 0) {
            return puVar2;
          }
          goto LAB_0c555180;
        }
        piVar10 = (int *)piVar14[1];
        piVar5 = piVar14 + 1;
        if (piVar10 == (int *)0x0) goto LAB_0c555180;
      }
    }
  }
LAB_0c555180:
  piVar14 = (int *)FUN_0c9c1e5c(0x14);
  piVar14[4] = (int)puVar2;
  *piVar14 = 0;
  piVar14[1] = 0;
  piVar14[2] = (int)piVar15;
  *piVar5 = (int)piVar14;
  iVar11 = **(int **)(param_1 + 0x40);
  if (iVar11 != 0) {
    *(int *)(param_1 + 0x40) = iVar11;
    piVar14 = (int *)*piVar5;
  }
  piVar15 = *(int **)(param_1 + 0x44);
  bVar18 = piVar15 == piVar14;
  if (bVar18) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar18) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar7;
  if (!bVar18) {
    do {
      piVar5 = (int *)piVar14[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar10 = (int *)*piVar12;
      if (piVar5 == piVar10) {
        iVar11 = piVar12[1];
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar14) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar14 = (int *)*piVar12;
            if (piVar5 == piVar14) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar14) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar6 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar14 = (int *)piVar12[2];
          *(int **)(iVar6 + 8) = piVar14;
          piVar15 = (int *)*piVar14;
          if (piVar15 == piVar12) {
            *piVar14 = iVar6;
          }
          if (piVar15 != piVar12) {
            piVar14[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar12;
          piVar12[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar15 == piVar12;
        *(undefined1 *)(iVar11 + 0xc) = 1;
      }
      else {
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar5 == piVar14) {
            iVar11 = piVar14[1];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar14[2] = (int)piVar12;
            piVar15 = (int *)*piVar12;
            if (piVar5 == piVar15) {
              *piVar12 = (int)piVar14;
            }
            if (piVar5 != piVar15) {
              piVar12[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar5;
            piVar5[2] = (int)piVar14;
            piVar12 = (int *)piVar14[2];
            piVar5 = piVar14;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar15 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *piVar15;
          piVar12[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar15[2] = (int)puVar4;
          piVar14 = (int *)*puVar4;
          if (piVar14 == piVar12) {
            *puVar4 = piVar15;
          }
          if (piVar14 != piVar12) {
            puVar4[1] = piVar15;
          }
          *piVar15 = (int)piVar12;
          piVar12[2] = (int)piVar15;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar15 == piVar12;
        *(undefined1 *)(piVar10 + 3) = 1;
      }
      piVar14 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return puVar2;
}


