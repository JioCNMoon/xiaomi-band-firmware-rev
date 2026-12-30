// FUN_0c3d5568 @ 0xc3d5568  (thumb)

void FUN_0c3d5568(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar16 = *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc);
  FUN_0c130d20(6,0x2cb7e7ec,0x2cb7e4f0,uRam2010b95c,*(undefined1 *)(*(int *)(param_1 + 0x204) + 8),
               uVar16);
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7e830,*(undefined1 *)(*(int *)(param_1 + 0x204) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc));
  iVar3 = *(int *)(param_1 + 0x204);
  *(undefined1 *)(param_1 + 0x202) = 0;
  FUN_0c6c9ce4(uRam2010b95c,iVar3 + 0x1c,*(undefined1 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
  iVar3 = *(int *)(param_1 + 0x204);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(iVar3 + 0x38);
  *(short *)(param_1 + 0x12e) = *(short *)(param_1 + 0x12e) + *(short *)(iVar3 + 0x1c);
  *(short *)(param_1 + 0xf2) = *(short *)(param_1 + 0xf2) + *(short *)(iVar3 + 0x1c);
  FUN_0c3d4ad8(param_1,0);
  FUN_0c3d5158(param_1);
  FUN_0c6c97dc(uRam2010b95c);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  *(undefined4 *)(param_1 + 0x198) = uStack_30;
  *(undefined4 *)(param_1 + 0x19c) = uStack_2c;
  uRam2010b95c = 0;
  LE_Set_Resolvable_Private_Address_Timeout(param_1,1,0x2cb7e848);
  uVar2 = (uint)*(ushort *)(param_1 + 0x5a);
  uVar4 = (uint)*(ushort *)(param_1 + 0x58);
  uVar6 = (uint)*(ushort *)(param_1 + 0x56);
  uVar10 = (uint)*(ushort *)(param_1 + 0x54);
  uVar1 = *(undefined2 *)(param_1 + 0x40);
  uVar19 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  uVar11 = (uint)*(byte *)(param_1 + 0x4c);
  uVar20 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
  uVar21 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7e92c,uVar1,*(undefined1 *)(param_1 + 0x42),uVar16,uVar21,uVar20,uVar11,
             uVar7,uVar19,uVar10,uVar6,uVar4,uVar2);
  uVar2 = (uint)*(ushort *)(param_1 + 0x5a);
  uVar4 = (uint)*(ushort *)(param_1 + 0x58);
  uVar6 = (uint)*(ushort *)(param_1 + 0x56);
  uVar10 = (uint)*(ushort *)(param_1 + 0x54);
  uVar1 = *(undefined2 *)(param_1 + 0x40);
  uVar19 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
  uVar7 = (uint)*(byte *)(param_1 + 0x4d);
  uVar11 = (uint)*(byte *)(param_1 + 0x4c);
  uVar20 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
  uVar21 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
  FUN_0c130d20(6,0x2cb7e954,0x2cb7e4f0,uVar1,*(undefined1 *)(param_1 + 0x42),uVar16,uVar21,uVar20,
               uVar11,uVar7,uVar19,uVar10,uVar6,uVar4,uVar2);
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_0c688864(*(int *)(param_1 + 0x204),0x3c);
  }
  *(undefined4 *)(param_1 + 0x204) = 0;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar17 = piVar5;
    }
    else {
      uVar4 = piRam2010a1ec[4];
      piVar17 = (int *)0x2010a1ec;
      bVar18 = uVar4 <= uVar2;
      piVar5 = piRam2010a1ec;
      if (bVar18) goto LAB_0c3d5756;
      while (piVar12 = (int *)*piVar5, piVar17 = piVar5, piVar12 != (int *)0x0) {
        while( true ) {
          uVar4 = piVar12[4];
          bVar18 = uVar4 <= uVar2;
          piVar5 = piVar12;
          if (!bVar18) break;
LAB_0c3d5756:
          if (!bVar18 || uVar2 == uVar4) {
            if (*piVar17 == 0) goto LAB_0c3d576e;
            goto LAB_0c3d56f8;
          }
          piVar12 = (int *)piVar5[1];
          piVar17 = piVar5 + 1;
          if (piVar12 == (int *)0x0) {
            piVar17 = piVar5 + 1;
            goto LAB_0c3d576e;
          }
        }
      }
    }
LAB_0c3d576e:
    piVar12 = (int *)FUN_0c689664(0x14);
    piVar12[4] = uVar2;
    *piVar12 = 0;
    piVar12[1] = 0;
    piVar12[2] = (int)piVar5;
    *piVar17 = (int)piVar12;
    piVar5 = piRam2010a1ec;
    piVar13 = (int *)*piRam2010a1e8;
    if (piVar13 != (int *)0x0) {
      piVar12 = (int *)*piVar17;
      piRam2010a1e8 = piVar13;
    }
    bVar18 = piRam2010a1ec == piVar12;
    if (bVar18) {
      piVar13 = (int *)0x1;
    }
    uVar9 = SUB41(piVar13,0);
    if (!bVar18) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar12 + 3) = uVar9;
    if (!bVar18) {
      do {
        piVar17 = (int *)piVar12[2];
        if ((char)piVar17[3] != '\0') break;
        piVar14 = (int *)piVar17[2];
        piVar13 = (int *)*piVar14;
        if (piVar17 == piVar13) {
          piVar13 = (int *)piVar14[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if (piVar12 != (int *)*piVar17) {
              piVar5 = (int *)piVar17[1];
              iVar3 = *piVar5;
              piVar17[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar17;
                piVar14 = (int *)piVar17[2];
              }
              piVar5[2] = (int)piVar14;
              piVar12 = (int *)*piVar14;
              if (piVar17 == piVar12) {
                *piVar14 = (int)piVar5;
              }
              if (piVar17 != piVar12) {
                piVar14[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar17;
              piVar17[2] = (int)piVar5;
              piVar14 = (int *)piVar5[2];
              piVar17 = piVar5;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar15 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar3 = *(int *)(iVar15 + 4);
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
            }
            piVar17 = (int *)piVar14[2];
            *(int **)(iVar15 + 8) = piVar17;
            piVar5 = (int *)*piVar17;
            if (piVar5 == piVar14) {
              *piVar17 = iVar15;
            }
            if (piVar5 != piVar14) {
              piVar17[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar14;
            piVar14[2] = iVar15;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          piVar5 = (int *)*piVar17;
          if (piVar12 == piVar5) {
            iVar3 = piVar5[1];
            *piVar17 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar17;
              piVar14 = (int *)piVar17[2];
            }
            piVar5[2] = (int)piVar14;
            piVar12 = (int *)*piVar14;
            if (piVar17 == piVar12) {
              *piVar14 = (int)piVar5;
            }
            if (piVar17 != piVar12) {
              piVar14[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar17;
            piVar17[2] = (int)piVar5;
            piVar14 = (int *)piVar5[2];
            piVar17 = piVar5;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar5 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar3 = *piVar5;
          piVar14[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
          }
          puVar8 = (undefined4 *)piVar14[2];
          piVar5[2] = (int)puVar8;
          piVar17 = (int *)*puVar8;
          if (piVar17 == piVar14) {
            *puVar8 = piVar5;
          }
          if (piVar17 != piVar14) {
            puVar8[1] = piVar5;
          }
          *piVar5 = (int)piVar14;
          piVar14[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar5 == piVar14;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar12 = piVar14;
      } while (piVar5 != piVar14);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d56f8:
  uVar2 = uRam2010a12c;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  FUN_0c36d984(uVar2,0x1b,uStack_30);
  FUN_0c3d546c(param_1);
  return;
}


