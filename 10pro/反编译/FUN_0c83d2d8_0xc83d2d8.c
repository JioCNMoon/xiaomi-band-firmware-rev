// FUN_0c83d2d8 @ 0xc83d2d8  (thumb)

void FUN_0c83d2d8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  uint in_r3;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int unaff_r5;
  uint unaff_r6;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  int *piVar14;
  int unaff_r10;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uStack_28;
  
  pbVar5 = (byte *)(in_r3 + 1);
  if ((byte *)0x1fffffff < pbVar5) {
    uVar17 = heapcheck();
    uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar8 = (int)uVar17;
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
      pbVar4 = *(byte **)(pbVar5 + 8);
    }
    else {
      pbVar4 = pbVar5 + 1;
    }
    FUN_0c85475c(1,0x2cca2ca0,0x2cca2c94,0xf7,pbVar4);
    iVar16 = *(int *)(iVar8 + 0x28);
    if (*(int *)(iVar8 + 0x24) == iVar16) {
      uStack_28 = 0;
      FUN_0c83d12c(iVar8,&uStack_28,uVar3,pbVar5);
      if (uStack_28._4_4_ == (int *)0x0) {
        return;
      }
      piVar10 = (int *)0x0;
      piVar14 = uStack_28._4_4_;
    }
    else {
      piVar14 = *(int **)(iVar16 + -8);
      piVar10 = *(int **)(iVar16 + -4);
      if (piVar10 != (int *)0x0) {
        piVar12 = piVar10 + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = *piVar12 + 1;
      }
      if (piVar14 != (int *)0x0) {
        FUN_0c8358e8(piVar14);
        (**(code **)(*piVar14 + 0x2c))(piVar14);
        iVar16 = *(int *)(iVar8 + 0x28);
        piVar14 = *(int **)(iVar16 + -4);
        if ((piVar14 != (int *)0x0) && (iVar9 = piVar14[1], piVar14[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)(*piVar14 + 8))();
          FUN_0c15ca60(piVar14);
        }
        *(int *)(iVar8 + 0x28) = iVar16 + -8;
      }
      uStack_28 = 0;
      FUN_0c83d12c(iVar8,&uStack_28,uVar3,pbVar5);
      piVar14 = uStack_28._4_4_;
      if (uStack_28._4_4_ == (int *)0x0) goto LAB_0c83d532;
    }
    iVar8 = piVar14[1];
    piVar14[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c15ca60(piVar14);
    }
LAB_0c83d532:
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c15ca60(piVar10);
      return;
    }
    return;
  }
  if (unaff_r6 < 0x7ffffff1) {
    if ((byte *)(in_r3 * 2) < pbVar5) {
      iVar8 = unaff_r6 + 8;
      goto LAB_0c83d44c;
    }
    if ((in_r3 & 0x7fffffff) != 0) {
      iVar8 = in_r3 << 4;
      goto LAB_0c83d44c;
    }
    iVar8 = 0;
  }
  else {
    iVar8 = -8;
LAB_0c83d44c:
    unaff_r10 = FUN_0c689664(iVar8);
    iVar8 = iVar8 + unaff_r10;
  }
  iVar16 = unaff_r10 + unaff_r6;
  if (iVar16 != 0) {
    puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r10 + unaff_r6) = *puVar6;
    iVar9 = puVar6[1];
    *(int *)(iVar16 + 4) = iVar9;
    if (iVar9 != 0) {
      piVar10 = (int *)(iVar9 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
  }
  iVar13 = *(int *)(unaff_r5 + 0x24);
  iVar15 = *(int *)(unaff_r5 + 0x28);
  iVar9 = iVar16;
  iVar2 = iVar15;
  if (iVar15 == iVar13) {
    *(int *)(unaff_r5 + 0x24) = iVar16;
    *(int *)(unaff_r5 + 0x28) = iVar16 + 8;
    iVar16 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r5 + 0x2c) = iVar8;
LAB_0c83d46a:
    if (iVar13 == 0) goto LAB_0c83d234;
  }
  else {
    do {
      iVar11 = iVar2;
      uVar3 = *(undefined4 *)(iVar11 + -4);
      *(undefined4 *)(iVar11 + -4) = 0;
      *(undefined4 *)(iVar9 + -4) = uVar3;
      uVar3 = *(undefined4 *)(iVar11 + -8);
      *(undefined4 *)(iVar11 + -8) = 0;
      *(undefined4 *)(iVar9 + -8) = uVar3;
      iVar9 = iVar9 + -8;
      iVar2 = iVar11 + -8;
    } while (iVar13 != iVar11 + -8);
    iVar13 = *(int *)(unaff_r5 + 0x24);
    *(uint *)(unaff_r5 + 0x24) = iVar16 + ~(iVar15 - iVar11 & 0xfffffff8U ^ 7);
    iVar9 = *(int *)(unaff_r5 + 0x28);
    *(int *)(unaff_r5 + 0x28) = iVar16 + 8;
    iVar16 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r5 + 0x2c) = iVar8;
    if (iVar13 == iVar9) goto LAB_0c83d46a;
    do {
      while( true ) {
        piVar10 = *(int **)(iVar9 + -4);
        iVar9 = iVar9 + -8;
        if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0))
        break;
        if (iVar9 == iVar13) goto LAB_0c83d3c4;
      }
      iVar8 = *piVar10;
      *(int *)(unaff_r7 + 4) = iVar9;
      pcVar7 = *(code **)(iVar8 + 8);
      *(int **)(unaff_r7 + 8) = piVar10;
      (*pcVar7)();
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 8));
      iVar9 = *(int *)(unaff_r7 + 4);
    } while (iVar9 != iVar13);
  }
LAB_0c83d3c4:
  FUN_0c688864(iVar13,iVar16 - iVar13);
LAB_0c83d234:
  puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
  (**(code **)(*(int *)*puVar6 + 0x30))((int *)*puVar6,unaff_r8 + 0x24);
  iVar8 = puVar6[1];
  *(undefined4 *)(unaff_r7 + 0x14) = *puVar6;
  *(int *)(unaff_r7 + 0x18) = iVar8;
  if (iVar8 != 0) {
    piVar10 = (int *)(iVar8 + 4);
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    piVar10 = *(int **)(unaff_r7 + 0x18);
    FUN_0c83ce3c();
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c15ca60(piVar10);
    }
    return;
  }
  FUN_0c83ce3c();
  return;
}


