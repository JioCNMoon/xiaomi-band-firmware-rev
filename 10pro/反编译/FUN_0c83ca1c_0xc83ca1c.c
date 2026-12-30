// FUN_0c83ca1c @ 0xc83ca1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c83ca1c(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int unaff_r7;
  int unaff_r8;
  int iVar17;
  undefined4 uStack00000000;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_28;
  uint uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  
  puVar13 = (undefined4 *)(unaff_r7 + 4);
  uStack00000000 = 1;
  iVar2 = FUN_0c15da8c(puVar13,0,0xffffffff,0x2cb47aa8);
  if (iVar2 == 0) {
    FUN_0c816678(unaff_r7 + 0x20,*(undefined4 *)(unaff_r8 + 0x1c));
    FUN_0c15daf8(puVar13,unaff_r7 + 0x20);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    }
    bVar11 = *(byte *)(unaff_r7 + 4);
  }
  else {
    bVar11 = *(byte *)(unaff_r7 + 4);
  }
  *(int *)(unaff_r7 + 0x10) = unaff_r8;
  if ((bVar11 & 1) == 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
    goto LAB_0c83ca52;
  }
  uVar10 = *(uint *)(unaff_r7 + 8);
  uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
  if (uVar10 < 0xb) {
    *(char *)(unaff_r7 + 0x14) = (char)(uVar10 << 1);
    iVar2 = unaff_r7 + 0x15;
  }
  else {
    if (0xffffffef < uVar10) {
      heapcheck();
      *(short *)(unaff_r8 + 0x6c) = (short)uVar10;
      uVar12 = (uint)*(ushort *)(unaff_r7 + 0x3c);
      uStack_20 = uVar10;
      puStack_1c = puVar13;
      iStack_18 = unaff_r8 + 0x30;
      piVar3 = (int *)FUN_0c85475c(1,0x2cca2b90,0x2cc8f538,0x57);
      iVar2 = *(int *)(uVar12 + 0x28);
      if (*(int *)(uVar12 + 0x24) == iVar2) {
        return piVar3;
      }
      iVar17 = *(int *)(iVar2 + -8);
      piVar16 = *(int **)(iVar2 + -4);
      if (piVar16 == (int *)0x0) {
        if (iVar17 == 0) {
          return piVar3;
        }
      }
      else {
        piVar3 = piVar16 + 1;
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        if (iVar17 == 0) goto LAB_0c83cc24;
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
      iStack_38 = 0x2cda8fdc;
      iStack_34 = iVar17;
      piStack_30 = piVar16;
      piStack_28 = &iStack_38;
      FUN_0c83bcf8(uVar12,0xffffffff,&iStack_38);
      if (piStack_28 == &iStack_38) {
        piVar3 = (int *)(**(code **)(iStack_38 + 0x10))();
        piVar14 = *(int **)(uVar12 + 0x28);
        if (piVar14 != *(int **)(uVar12 + 0x2c)) goto LAB_0c83cbfe;
LAB_0c83cc60:
        uVar15 = (int)piVar14 - *(int *)(uVar12 + 0x24);
        uVar10 = (int)uVar15 >> 3;
        if (0x1fffffff < uVar10 + 1) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar15 < 0x7ffffff1) {
          if (uVar10 * 2 < uVar10 + 1) {
            iVar2 = uVar15 + 8;
            goto LAB_0c83cc84;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            iVar2 = uVar10 << 4;
            goto LAB_0c83cc84;
          }
          piVar3 = (int *)0x0;
          iVar4 = 0;
        }
        else {
          iVar2 = -8;
LAB_0c83cc84:
          iVar4 = FUN_0c689664(iVar2);
          piVar3 = (int *)(iVar4 + iVar2);
        }
        puVar13 = (undefined4 *)(iVar4 + uVar15);
        if (puVar13 != (undefined4 *)0x0) {
          *(int *)(iVar4 + uVar15) = iVar17;
          puVar13[1] = piVar16;
          if (piVar16 != (int *)0x0) {
            piVar14 = piVar16 + 1;
            do {
              ExclusiveAccess(piVar14);
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = *piVar14 + 1;
          }
        }
        iVar2 = *(int *)(uVar12 + 0x24);
        iVar17 = *(int *)(uVar12 + 0x28);
        if (iVar17 == iVar2) {
          iVar17 = *(int *)(uVar12 + 0x2c);
          *(undefined4 **)(uVar12 + 0x28) = puVar13 + 2;
          *(int **)(uVar12 + 0x2c) = piVar3;
          *(undefined4 **)(uVar12 + 0x24) = puVar13;
LAB_0c83cd7e:
          if (iVar2 == 0) goto LAB_0c83cd4c;
        }
        else {
          puVar7 = puVar13;
          iVar4 = iVar17;
          do {
            puVar8 = puVar7 + -2;
            puVar7[-1] = *(undefined4 *)(iVar4 + -4);
            *(undefined4 *)(iVar4 + -4) = 0;
            *puVar8 = *(undefined4 *)(iVar4 + -8);
            *(undefined4 *)(iVar4 + -8) = 0;
            iVar4 = iVar4 + -8;
            puVar7 = puVar8;
          } while (puVar8 != (undefined4 *)((iVar2 - iVar17) + (int)puVar13));
          uVar10 = (iVar17 + -8) - iVar2;
          iVar2 = *(int *)(uVar12 + 0x24);
          iVar4 = *(int *)(uVar12 + 0x28);
          iVar17 = *(int *)(uVar12 + 0x2c);
          *(undefined4 **)(uVar12 + 0x28) = puVar13 + 2;
          *(int **)(uVar12 + 0x2c) = piVar3;
          *(uint *)(uVar12 + 0x24) = ~(uVar10 & 0xfffffff8 ^ 7) + (int)puVar13;
          if (iVar4 == iVar2) goto LAB_0c83cd7e;
          do {
            while( true ) {
              piVar3 = *(int **)(iVar4 + -4);
              iVar4 = iVar4 + -8;
              if ((piVar3 != (int *)0x0) && (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0))
              break;
              if (iVar4 == iVar2) goto LAB_0c83cd42;
            }
            (**(code **)(*piVar3 + 8))(piVar3);
            FUN_0c15ca60(piVar3);
          } while (iVar4 != iVar2);
        }
LAB_0c83cd42:
        piVar3 = (int *)FUN_0c688864(iVar2,iVar17 - iVar2);
      }
      else {
        piVar3 = piStack_28;
        if (piStack_28 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piStack_28 + 0x14))();
        }
        piVar14 = *(int **)(uVar12 + 0x28);
        if (piVar14 == *(int **)(uVar12 + 0x2c)) goto LAB_0c83cc60;
LAB_0c83cbfe:
        if (piVar14 != (int *)0x0) {
          *piVar14 = iVar17;
          piVar14[1] = (int)piVar16;
          if (piVar16 == (int *)0x0) {
            *(int **)(uVar12 + 0x28) = piVar14 + 2;
            return piVar3;
          }
          piVar3 = piVar16 + 1;
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          *(int **)(uVar12 + 0x28) = piVar14 + 2;
          goto LAB_0c83cc24;
        }
        *(undefined4 *)(uVar12 + 0x28) = 8;
      }
LAB_0c83cd4c:
      if (piVar16 == (int *)0x0) {
        return piVar3;
      }
LAB_0c83cc24:
      iVar2 = piVar16[1];
      piVar16[1] = iVar2 + -1;
      piVar3 = (int *)0x0;
      if (iVar2 == 0) {
        (**(code **)(*piVar16 + 8))(piVar16);
        piVar3 = (int *)FUN_0c15ca60(piVar16);
      }
      return piVar3;
    }
    uVar12 = uVar10 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar12);
    *(uint *)(unaff_r7 + 0x14) = uVar12 | 1;
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar5,uVar10 + 1);
LAB_0c83ca52:
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  puVar13 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar13 == (undefined4 *)0x0) {
    bVar11 = *(byte *)(unaff_r7 + 0x14) & 1;
  }
  else {
    bVar11 = 0;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
    *puVar13 = 0x2cda8fb8;
    puVar13[1] = uVar5;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    puVar13[2] = *(undefined4 *)(unaff_r7 + 0x14);
    puVar13[3] = uVar5;
    puVar13[4] = uVar6;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  *(undefined4 **)(unaff_r7 + 0x30) = puVar13;
  FUN_0c809378(unaff_r8 + 0x30,(int *)(unaff_r7 + 0x20));
  piVar3 = *(int **)(unaff_r7 + 0x30);
  if (piVar3 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  if (bVar11 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return (int *)0x0;
  }
  return (int *)0x0;
}


