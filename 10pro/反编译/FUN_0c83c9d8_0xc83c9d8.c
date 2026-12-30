// FUN_0c83c9d8 @ 0xc83c9d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c83c9d8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint in_r3;
  uint uVar10;
  byte bVar11;
  int unaff_r5;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar16;
  int iVar17;
  char in_NG;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_28;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (in_NG == '\0') {
    if (in_r3 >> 1 == 1) goto FUN_0c83ca1c;
    *(int *)(unaff_r7 + 0x10) = unaff_r8;
LAB_0c83ca46:
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
    goto LAB_0c83ca52;
  }
  if (*(int *)(unaff_r7 + 8) == 1) {
FUN_0c83ca1c:
    unaff_r5 = unaff_r7 + 4;
    iVar2 = FUN_0c15da8c(unaff_r5,0,0xffffffff,0x2cb47aa8);
    if (iVar2 == 0) {
      FUN_0c816678(unaff_r7 + 0x20,*(undefined4 *)(unaff_r8 + 0x1c));
      FUN_0c15daf8(unaff_r5,unaff_r7 + 0x20);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
      }
      bVar11 = *(byte *)(unaff_r7 + 4);
    }
    else {
      bVar11 = *(byte *)(unaff_r7 + 4);
    }
    *(int *)(unaff_r7 + 0x10) = unaff_r8;
    if ((bVar11 & 1) == 0) goto LAB_0c83ca46;
  }
  else {
    *(int *)(unaff_r7 + 0x10) = unaff_r8;
  }
  uVar10 = *(uint *)(unaff_r7 + 8);
  uVar16 = *(undefined4 *)(unaff_r7 + 0xc);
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
      iStack_1c = unaff_r5;
      iStack_18 = unaff_r8 + 0x30;
      piVar4 = (int *)FUN_0c85475c(1,0x2cca2b90,0x2cc8f538,0x57);
      iVar2 = *(int *)(uVar12 + 0x28);
      if (*(int *)(uVar12 + 0x24) == iVar2) {
        return piVar4;
      }
      iVar17 = *(int *)(iVar2 + -8);
      piVar15 = *(int **)(iVar2 + -4);
      if (piVar15 == (int *)0x0) {
        if (iVar17 == 0) {
          return piVar4;
        }
      }
      else {
        piVar4 = piVar15 + 1;
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        if (iVar17 == 0) goto LAB_0c83cc24;
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
      }
      iStack_38 = 0x2cda8fdc;
      iStack_34 = iVar17;
      piStack_30 = piVar15;
      piStack_28 = &iStack_38;
      FUN_0c83bcf8(uVar12,0xffffffff,&iStack_38);
      if (piStack_28 == &iStack_38) {
        piVar4 = (int *)(**(code **)(iStack_38 + 0x10))();
        piVar13 = *(int **)(uVar12 + 0x28);
        if (piVar13 != *(int **)(uVar12 + 0x2c)) goto LAB_0c83cbfe;
LAB_0c83cc60:
        uVar14 = (int)piVar13 - *(int *)(uVar12 + 0x24);
        uVar10 = (int)uVar14 >> 3;
        if (0x1fffffff < uVar10 + 1) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar14 < 0x7ffffff1) {
          if (uVar10 * 2 < uVar10 + 1) {
            iVar2 = uVar14 + 8;
            goto LAB_0c83cc84;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            iVar2 = uVar10 << 4;
            goto LAB_0c83cc84;
          }
          piVar4 = (int *)0x0;
          iVar5 = 0;
        }
        else {
          iVar2 = -8;
LAB_0c83cc84:
          iVar5 = FUN_0c689664(iVar2);
          piVar4 = (int *)(iVar5 + iVar2);
        }
        puVar3 = (undefined4 *)(iVar5 + uVar14);
        if (puVar3 != (undefined4 *)0x0) {
          *(int *)(iVar5 + uVar14) = iVar17;
          puVar3[1] = piVar15;
          if (piVar15 != (int *)0x0) {
            piVar13 = piVar15 + 1;
            do {
              ExclusiveAccess(piVar13);
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = *piVar13 + 1;
          }
        }
        iVar2 = *(int *)(uVar12 + 0x24);
        iVar17 = *(int *)(uVar12 + 0x28);
        if (iVar17 == iVar2) {
          iVar17 = *(int *)(uVar12 + 0x2c);
          *(undefined4 **)(uVar12 + 0x28) = puVar3 + 2;
          *(int **)(uVar12 + 0x2c) = piVar4;
          *(undefined4 **)(uVar12 + 0x24) = puVar3;
LAB_0c83cd7e:
          if (iVar2 == 0) goto LAB_0c83cd4c;
        }
        else {
          puVar7 = puVar3;
          iVar5 = iVar17;
          do {
            puVar8 = puVar7 + -2;
            puVar7[-1] = *(undefined4 *)(iVar5 + -4);
            *(undefined4 *)(iVar5 + -4) = 0;
            *puVar8 = *(undefined4 *)(iVar5 + -8);
            *(undefined4 *)(iVar5 + -8) = 0;
            iVar5 = iVar5 + -8;
            puVar7 = puVar8;
          } while (puVar8 != (undefined4 *)((iVar2 - iVar17) + (int)puVar3));
          uVar10 = (iVar17 + -8) - iVar2;
          iVar2 = *(int *)(uVar12 + 0x24);
          iVar5 = *(int *)(uVar12 + 0x28);
          iVar17 = *(int *)(uVar12 + 0x2c);
          *(undefined4 **)(uVar12 + 0x28) = puVar3 + 2;
          *(int **)(uVar12 + 0x2c) = piVar4;
          *(uint *)(uVar12 + 0x24) = ~(uVar10 & 0xfffffff8 ^ 7) + (int)puVar3;
          if (iVar5 == iVar2) goto LAB_0c83cd7e;
          do {
            while( true ) {
              piVar4 = *(int **)(iVar5 + -4);
              iVar5 = iVar5 + -8;
              if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0))
              break;
              if (iVar5 == iVar2) goto LAB_0c83cd42;
            }
            (**(code **)(*piVar4 + 8))(piVar4);
            FUN_0c15ca60(piVar4);
          } while (iVar5 != iVar2);
        }
LAB_0c83cd42:
        piVar4 = (int *)FUN_0c688864(iVar2,iVar17 - iVar2);
      }
      else {
        piVar4 = piStack_28;
        if (piStack_28 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piStack_28 + 0x14))();
        }
        piVar13 = *(int **)(uVar12 + 0x28);
        if (piVar13 == *(int **)(uVar12 + 0x2c)) goto LAB_0c83cc60;
LAB_0c83cbfe:
        if (piVar13 != (int *)0x0) {
          *piVar13 = iVar17;
          piVar13[1] = (int)piVar15;
          if (piVar15 == (int *)0x0) {
            *(int **)(uVar12 + 0x28) = piVar13 + 2;
            return piVar4;
          }
          piVar4 = piVar15 + 1;
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          *(int **)(uVar12 + 0x28) = piVar13 + 2;
          goto LAB_0c83cc24;
        }
        *(undefined4 *)(uVar12 + 0x28) = 8;
      }
LAB_0c83cd4c:
      if (piVar15 == (int *)0x0) {
        return piVar4;
      }
LAB_0c83cc24:
      iVar2 = piVar15[1];
      piVar15[1] = iVar2 + -1;
      piVar4 = (int *)0x0;
      if (iVar2 == 0) {
        (**(code **)(*piVar15 + 8))(piVar15);
        piVar4 = (int *)FUN_0c15ca60(piVar15);
      }
      return piVar4;
    }
    uVar12 = uVar10 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar12);
    *(uint *)(unaff_r7 + 0x14) = uVar12 | 1;
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
  }
  func_0x0c4c7d80(iVar2,uVar16,uVar10 + 1);
LAB_0c83ca52:
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  puVar3 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    bVar11 = *(byte *)(unaff_r7 + 0x14) & 1;
  }
  else {
    bVar11 = 0;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x10);
    *puVar3 = 0x2cda8fb8;
    puVar3[1] = uVar16;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    puVar3[2] = *(undefined4 *)(unaff_r7 + 0x14);
    puVar3[3] = uVar16;
    puVar3[4] = uVar6;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  *(undefined4 **)(unaff_r7 + 0x30) = puVar3;
  FUN_0c809378(unaff_r8 + 0x30,(int *)(unaff_r7 + 0x20));
  piVar4 = *(int **)(unaff_r7 + 0x30);
  if (piVar4 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x14))();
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


