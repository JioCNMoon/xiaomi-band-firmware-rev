// FUN_0c3d5628 @ 0xc3d5628  (thumb)

void FUN_0c3d5628(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  undefined4 *unaff_r7;
  int *piVar12;
  bool bVar13;
  uint uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  uint uStack00000034;
  
  uStack00000028 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uStack0000002c = param_3;
  uStack00000030 = param_2;
  uStack00000034 = param_1;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x50));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
  LE_Set_Resolvable_Private_Address_Timeout();
  uStack00000034 = (uint)*(ushort *)(unaff_r4 + 0x5a);
  uStack00000030 = (uint)*(ushort *)(unaff_r4 + 0x58);
  uStack0000002c = (uint)*(ushort *)(unaff_r4 + 0x56);
  uStack00000028 = (uint)*(ushort *)(unaff_r4 + 0x54);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x40);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x50));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x48));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
  FUN_0c130d20(6,0x2cb7e954,0x2cb7e4f0,uVar1);
  if (*(int *)(unaff_r4 + 0x204) != 0) {
    FUN_0c688864(*(int *)(unaff_r4 + 0x204),0x3c);
  }
  *(undefined4 *)(unaff_r4 + 0x204) = 0;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar12 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3d5756;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c3d5756:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3d576e;
            goto LAB_0c3d56f8;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3d576e;
          }
        }
      }
    }
LAB_0c3d576e:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar4 = (int *)piVar12[1];
              iVar3 = *piVar4;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *(int *)(iVar11 + 4);
            *piVar10 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar8 == piVar4) {
            iVar3 = piVar4[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar4;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d56f8:
  uVar2 = uRam2010a12c;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0();
  FUN_0c36d984(uVar2,0x1b,*unaff_r7);
  FUN_0c3d546c();
  return;
}


