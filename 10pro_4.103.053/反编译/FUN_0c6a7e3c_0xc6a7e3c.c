// FUN_0c6a7e3c @ 0xc6a7e3c  (thumb)

undefined4 FUN_0c6a7e3c(int *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar6 = *param_1;
  if ((param_2 == (byte *)0x0) || (iVar6 == 0)) {
    return 0xffffffea;
  }
  if ((uint)*(byte *)(iVar6 + 1) <= (uint)param_2[1]) {
    return 0xffffffde;
  }
  iVar6 = *(int *)(iVar6 + 4) + (uint)param_2[1] * 0x14;
  iVar13 = *(int *)(iVar6 + 0x10);
  if (iVar13 == 0) {
    return 0xffffffea;
  }
  uVar10 = (uint)*param_2;
  if (*(byte *)(iVar6 + 0xc) <= uVar10) {
    return 0xffffffea;
  }
  iVar7 = iVar13 + uVar10 * 0x18;
  iVar6 = *(int *)(iVar7 + 0x14);
  if (iVar6 != 0) {
    if (*(short *)(iVar7 + 0xe) != 0) {
      uVar9 = 0;
      do {
        while( true ) {
          iVar5 = iVar6 + uVar9 * 0xc;
          iVar8 = uVar9 * 0xc;
          if (*(int *)(iVar6 + uVar9 * 0xc) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar7 + 0x14) + uVar9 * 0xc) = 0;
            iVar6 = *(int *)(iVar7 + 0x14);
            iVar5 = iVar6 + iVar8;
          }
          if (*(int *)(iVar5 + 4) == 0) break;
          FUN_0ca57f88();
          uVar9 = uVar9 + 1;
          *(undefined4 *)(*(int *)(iVar7 + 0x14) + iVar8 + 4) = 0;
          iVar6 = *(int *)(iVar7 + 0x14);
          if ((uint)*(ushort *)(iVar7 + 0xe) <= (uVar9 & 0xffff)) goto joined_r0x0c6a7fc6;
        }
        uVar9 = uVar9 + 1;
      } while ((uVar9 & 0xffff) < (uint)*(ushort *)(iVar7 + 0xe));
joined_r0x0c6a7fc6:
      if (iVar6 == 0) goto LAB_0c6a7eea;
    }
    FUN_0ca57f88(iVar6);
    *(undefined4 *)(iVar7 + 0x14) = 0;
  }
LAB_0c6a7eea:
  iVar6 = 0;
  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 4);
  *(int *)(iVar13 + uVar10 * 0x18) = iVar5;
  *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(iVar7 + 0xc) = *(undefined2 *)(param_2 + 0x10);
  uVar1 = *(undefined2 *)(param_2 + 0x12);
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(undefined2 *)(iVar7 + 0xe) = uVar1;
  if ((*(short *)(param_2 + 0x12) != 0) && (*(int *)(param_2 + 0x18) != 0)) {
    iVar13 = ps_record_2(*(short *)(param_2 + 0x12),0xc);
    *(int *)(iVar7 + 0x14) = iVar13;
    if (iVar13 == 0) {
      *(undefined2 *)(iVar7 + 0xe) = 0;
      return 0;
    }
    if (*(short *)(param_2 + 0x12) == 0) {
      return 0;
    }
    uVar10 = 0;
    do {
      iVar13 = *(int *)(param_2 + 0x18);
      if (*(int *)(iVar13 + iVar6) != 0) {
        iVar13 = *(int *)(iVar7 + 0x14);
        uVar2 = FUN_0ca4e878();
        *(undefined4 *)(iVar13 + iVar6) = uVar2;
        if (*(int *)(*(int *)(iVar7 + 0x14) + iVar6) == 0) {
          FUN_0ca4ef40(4,0,0x2cc66910,0x2cc68e54,0x2cdcfa84,uVar10);
        }
        iVar13 = *(int *)(param_2 + 0x18);
      }
      if (*(int *)(iVar13 + iVar6 + 4) != 0) {
        iVar13 = *(int *)(iVar7 + 0x14);
        uVar2 = FUN_0ca4e878();
        *(undefined4 *)(iVar13 + iVar6 + 4) = uVar2;
        if (*(int *)(*(int *)(iVar7 + 0x14) + iVar6 + 4) == 0) {
          FUN_0ca4ef40(4,0,0x2cc66944,0x2cc68e54,0x2cdcfa84,uVar10);
        }
      }
      uVar10 = uVar10 + 1;
      iVar6 = iVar6 + 0xc;
    } while ((uVar10 & 0xffff) < (uint)*(ushort *)(param_2 + 0x12));
    return 0;
  }
  if (*(int *)(iVar7 + 0xc) != 1) {
    return 0;
  }
  *(undefined2 *)(iVar7 + 0xe) = 0;
  iVar6 = FUN_0c8fd2c8(0x2cc6697c);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc669a4,0x2cc68e54,0x2cdcfa68,0x2cc6697c);
  }
  else {
    iVar8 = FUN_0c1ff578();
    FUN_0ca57f88(iVar6);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc669dc,0x2cc68e54,0x2cdcfa68);
      uVar2 = 0xffffffea;
      goto LAB_0c6a8046;
    }
    for (piVar12 = *(int **)(iVar8 + 8); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      iVar6 = FUN_0c1ff808(piVar12,0x2cc2ddf4);
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x10) != 0)) &&
         (iVar6 = FUN_0ca4803c(), iVar5 == iVar6)) {
        iVar6 = FUN_0c1ff808(piVar12,0x2cc66a18);
        if (((iVar6 != 0) && (iVar5 = FUN_0c2002d0(), iVar5 != 0)) &&
           (iVar5 = FUN_0c1ff7bc(iVar6), 0 < iVar5)) {
          piVar12 = (int *)ps_record_2(iVar5,0xc);
          if (piVar12 != (int *)0x0) {
            iVar13 = 0;
            piVar11 = piVar12;
            do {
              iVar3 = FUN_0c1ff7dc(iVar6,iVar13);
              if (((iVar3 != 0) && (iVar4 = FUN_0c2002ec(), iVar4 != 0)) &&
                 ((iVar3 = FUN_0c1ff808(iVar3,0x2cc1b6f0), iVar3 != 0 &&
                  (*(int *)(iVar3 + 0x10) != 0)))) {
                iVar3 = FUN_0ca4e878();
                *piVar11 = iVar3;
                if (iVar3 == 0) {
                  FUN_0ca4ef40(4,0,0x2cc66a24,0x2cc68e54,0x2cdcfa68,iVar13);
                }
              }
              iVar13 = iVar13 + 1;
              piVar11 = piVar11 + 3;
            } while (iVar5 != iVar13);
            *(int **)(iVar7 + 0x14) = piVar12;
            *(short *)(iVar7 + 0xe) = (short)iVar5;
            FUN_0c1feff0(iVar8);
            return 0;
          }
          FUN_0c1feff0(iVar8);
          uVar2 = 0xfffffff4;
          goto LAB_0c6a8046;
        }
        break;
      }
    }
    FUN_0c1feff0(iVar8);
  }
  uVar2 = 0xfffffffe;
LAB_0c6a8046:
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(undefined2 *)(iVar7 + 0xe) = 0;
  FUN_0ca4ef40(4,0,0x2cc66a60,0x2cc68e54,0x2cdcfa84,uVar2,*(undefined4 *)(iVar13 + uVar10 * 0x18));
  return 0;
}


