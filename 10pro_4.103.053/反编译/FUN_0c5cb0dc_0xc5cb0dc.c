// FUN_0c5cb0dc @ 0xc5cb0dc  (thumb)

void FUN_0c5cb0dc(int param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  ushort uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  bool bVar25;
  longlong lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  piVar2 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar2 != (int *)0x0) {
    FUN_0c55f080(piVar2,0x2cc2f9c0,param_1 + 0x40);
  }
  piRam20104190 = piVar2;
  if (piRam20104224 == (int *)0x0) {
    piVar15 = (int *)0x20104224;
    piVar21 = piVar15;
  }
  else {
    piVar13 = (int *)piRam20104224[4];
    piVar21 = (int *)0x20104224;
    bVar25 = piVar13 <= piVar2;
    piVar15 = piRam20104224;
    if (bVar25) goto LAB_0c5cb128;
    while (piVar14 = (int *)*piVar15, piVar21 = piVar15, piVar14 != (int *)0x0) {
      while( true ) {
        piVar13 = (int *)piVar14[4];
        bVar25 = piVar13 <= piVar2;
        piVar15 = piVar14;
        if (!bVar25) break;
LAB_0c5cb128:
        if (!bVar25 || piVar2 == piVar13) {
          if (*piVar21 == 0) goto LAB_0c5cb138;
          goto LAB_0c5cb1e0;
        }
        piVar14 = (int *)piVar15[1];
        piVar21 = piVar15 + 1;
        if (piVar14 == (int *)0x0) {
          piVar21 = piVar15 + 1;
          goto LAB_0c5cb138;
        }
      }
    }
  }
LAB_0c5cb138:
  piVar13 = (int *)FUN_0c9c1e5c(0x14);
  piVar13[4] = (int)piVar2;
  *piVar13 = 0;
  piVar13[1] = 0;
  piVar13[2] = (int)piVar15;
  *piVar21 = (int)piVar13;
  piVar2 = piRam20104224;
  piVar15 = (int *)*piRam20104220;
  if (piVar15 != (int *)0x0) {
    piVar13 = (int *)*piVar21;
    piRam20104220 = piVar15;
  }
  bVar25 = piRam20104224 == piVar13;
  if (bVar25) {
    piVar15 = (int *)0x1;
  }
  uVar11 = SUB41(piVar15,0);
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar15 = (int *)piVar13[2];
      if ((char)piVar15[3] != '\0') break;
      piVar14 = (int *)piVar15[2];
      piVar21 = (int *)*piVar14;
      if (piVar15 == piVar21) {
        iVar4 = piVar14[1];
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          if (piVar13 != (int *)*piVar15) {
            piVar2 = (int *)piVar15[1];
            iVar4 = *piVar2;
            piVar15[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar14 = (int *)piVar15[2];
            }
            piVar2[2] = (int)piVar14;
            piVar21 = (int *)*piVar14;
            if (piVar15 == piVar21) {
              *piVar14 = (int)piVar2;
            }
            if (piVar15 != piVar21) {
              piVar14[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar15;
            piVar15[2] = (int)piVar2;
            piVar14 = (int *)piVar2[2];
            piVar15 = piVar2;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar10 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *(int *)(iVar10 + 4);
          *piVar14 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          piVar15 = (int *)piVar14[2];
          *(int **)(iVar10 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar14) {
            *piVar15 = iVar10;
          }
          if (piVar2 != piVar14) {
            piVar15[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar14;
          piVar14[2] = iVar10;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar2 == piVar14;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
      else {
        if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
          piVar2 = (int *)*piVar15;
          if (piVar13 == piVar2) {
            iVar4 = piVar2[1];
            *piVar15 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
              piVar14 = (int *)piVar15[2];
            }
            piVar2[2] = (int)piVar14;
            piVar21 = (int *)*piVar14;
            if (piVar15 == piVar21) {
              *piVar14 = (int)piVar2;
            }
            if (piVar15 != piVar21) {
              piVar14[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar15;
            piVar15[2] = (int)piVar2;
            piVar14 = (int *)piVar2[2];
            piVar15 = piVar2;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar2 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar4 = *piVar2;
          piVar14[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
          }
          puVar6 = (undefined4 *)piVar14[2];
          piVar2[2] = (int)puVar6;
          piVar15 = (int *)*puVar6;
          if (piVar15 == piVar14) {
            *puVar6 = piVar2;
          }
          if (piVar15 != piVar14) {
            puVar6[1] = piVar2;
          }
          *piVar2 = (int)piVar14;
          piVar14[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar2 == piVar14;
        *(undefined1 *)(piVar21 + 3) = 1;
      }
      piVar13 = piVar14;
    } while (piVar2 != piVar14);
  }
  iRam20104228 = iRam20104228 + 1;
LAB_0c5cb1e0:
  (**(code **)*piRam20104190)(piRam20104190);
  uVar1 = *(ushort *)(param_1 + 0xa4);
  uVar12 = uVar1;
  if (0x7080 < uVar1) {
    uVar12 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0xa4) = uVar12;
  }
  uVar1 = *(ushort *)(param_1 + 0xa6);
  uVar12 = uVar1;
  if (0x7080 < uVar1) {
    uVar12 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0xa6) = uVar12;
  }
  uVar1 = *(ushort *)(param_1 + 0xa8);
  uVar12 = uVar1;
  if (0x7080 < uVar1) {
    uVar12 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0xa8) = uVar12;
  }
  uVar1 = *(ushort *)(param_1 + 0xaa);
  uVar12 = uVar1;
  if (0x7080 < uVar1) {
    uVar12 = 0;
  }
  if (0x7080 < uVar1) {
    *(ushort *)(param_1 + 0xaa) = uVar12;
  }
  FUN_0c56197c();
  lVar26 = FUN_0c561990();
  uVar23 = *(undefined4 *)(param_1 + 0x48);
  uVar24 = *(undefined4 *)(param_1 + 0x4c);
  uVar3 = FUN_0ca9dd58(uVar23,uVar24,1000000,0);
  if ((-(int)((ulonglong)lVar26 >> 0x20) < (int)(uint)(uVar3 < (uint)lVar26)) ||
     ((int)((ulonglong)(lVar26 + 0x1517f) >> 0x20) < (int)(uint)((uint)(lVar26 + 0x1517f) < uVar3)))
  {
    func_0x0c595c58(param_1 + 0x7c,param_1 + 0x7e,0xc);
    *(undefined2 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    FUN_0ca4ef40(6,0,0x2cc3b600,0x2cc3b414,*(undefined2 *)(param_1 + 0x7c),
                 *(undefined2 *)(param_1 + 0x7e),*(undefined2 *)(param_1 + 0x80),
                 *(undefined2 *)(param_1 + 0x82),*(undefined2 *)(param_1 + 0x84),
                 *(undefined2 *)(param_1 + 0x86),0);
    iVar4 = *piRam20104190;
    *(undefined1 *)(piRam20104190 + 3) = 1;
    (**(code **)(iVar4 + 4))();
    uVar23 = *(undefined4 *)(param_1 + 0x48);
    uVar24 = *(undefined4 *)(param_1 + 0x4c);
  }
  uVar7 = (uint)*(ushort *)(param_1 + 0x88);
  uVar16 = (uint)*(ushort *)(param_1 + 0x86);
  uVar3 = (uint)*(ushort *)(param_1 + 0x84);
  uVar17 = (uint)*(ushort *)(param_1 + 0x82);
  uVar8 = (uint)*(ushort *)(param_1 + 0x80);
  uVar18 = (uint)*(ushort *)(param_1 + 0x7e);
  uVar5 = (uint)*(ushort *)(param_1 + 0x7c);
  uVar19 = (uint)*(byte *)(param_1 + 0xb6);
  uVar9 = (uint)*(ushort *)(param_1 + 0xb8);
  uVar20 = (uint)*(byte *)(param_1 + 0xa0);
  uVar27 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x98));
  FUN_0ca4ef40(6,0,0x2cc3b628,0x2cc3b414,uVar23,uVar24,uVar27,uVar20,uVar9,uVar19,uVar5,uVar18,uVar8
               ,uVar17,uVar3,uVar16,uVar7);
  iVar4 = (int)*(char *)(param_1 + 0x41);
  uVar27 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xb0));
  uVar28 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0xac));
  uVar7 = (uint)*(byte *)(param_1 + 0xa1);
  uVar3 = (uint)*(byte *)(param_1 + 0xa2);
  uVar9 = (uint)*(ushort *)(param_1 + 0xaa);
  uVar17 = (uint)*(ushort *)(param_1 + 0xa8);
  uVar16 = (uint)*(ushort *)(param_1 + 0xa6);
  uVar5 = (uint)*(ushort *)(param_1 + 0xa4);
  uVar8 = (uint)*(byte *)(param_1 + 0x8a);
  uVar23 = *(undefined4 *)(param_1 + 0x8c);
  uVar24 = *(undefined4 *)(param_1 + 0x50);
  uVar22 = *(undefined4 *)(param_1 + 0x54);
  uVar29 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x9c));
  FUN_0ca4ef40(6,0,0x2cc3b6a4,0x2cc3b414,uVar29,uVar23,uVar8,uVar24,uVar22,uVar5,uVar16,uVar17,uVar9
               ,uVar7,uVar3,uVar28,uVar27,iVar4);
  return;
}


