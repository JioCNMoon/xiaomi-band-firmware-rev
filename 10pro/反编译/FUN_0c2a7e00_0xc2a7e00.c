// FUN_0c2a7e00 @ 0xc2a7e00  (thumb)

undefined4 FUN_0c2a7e00(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int unaff_r10;
  int iVar18;
  int iVar19;
  int iStack_2c;
  
  uVar5 = *(uint *)(param_1 + 0x140);
  iVar4 = *(int *)(param_1 + 0x1ac);
  uVar1 = *(int *)(param_1 + 0x15c) - 1;
  iVar19 = *(int *)(iVar4 + 0x18);
  iVar7 = *(int *)(iVar4 + 0x1c);
  if (iVar19 < iVar7) {
    uVar14 = *(uint *)(iVar4 + 0x14);
    if (uVar1 < uVar14) goto LAB_0c2a7eca;
    do {
      do {
        while( true ) {
          FUN_0c2bad44(*(undefined4 *)(iVar4 + 0x20),*(int *)(param_1 + 0x164) << 7);
          iVar7 = *(int *)(param_1 + 0x1bc);
          if (*(int *)(iVar7 + 8) == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x68) = *(undefined4 *)(param_1 + 0x94);
            iVar7 = *(int *)(param_1 + 0x1bc);
          }
          iVar7 = (**(code **)(iVar7 + 4))(param_1,iVar4 + 0x20);
          if (iVar7 == 0) {
            *(uint *)(iVar4 + 0x14) = uVar14;
            *(int *)(iVar4 + 0x18) = iVar19;
            return 0;
          }
          if (((uVar14 < *(uint *)(*(int *)(param_1 + 0x1a4) + 0xc)) ||
              (*(uint *)(*(int *)(param_1 + 0x1a4) + 0x10) < uVar14)) ||
             (iVar7 = *(int *)(param_1 + 0x148), iVar7 < 1)) break;
          iVar18 = 0;
          iVar10 = 0;
          piVar15 = (int *)(param_1 + 0x148);
          do {
            piVar15 = piVar15 + 1;
            iVar13 = *piVar15;
            if (*(int *)(iVar13 + 0x30) == 0) {
              iVar18 = iVar18 + *(int *)(iVar13 + 0x3c);
            }
            else {
              pcVar8 = *(code **)(*(int *)(param_1 + 0x1c0) + *(int *)(iVar13 + 4) * 4 + 4);
              iVar11 = *(int *)(*(int *)(param_1 + 0x1a4) + 0xc);
              iVar6 = *(int *)(iVar13 + 0x24);
              if (uVar14 < uVar1) {
                unaff_r10 = *(int *)(iVar13 + 0x34);
              }
              iVar17 = *(int *)(param_2 + *(int *)(iVar13 + 4) * 4) + iVar19 * iVar6 * 4;
              iVar3 = *(int *)(iVar13 + 0x40);
              if (uVar1 <= uVar14) {
                unaff_r10 = *(int *)(iVar13 + 0x44);
              }
              iVar12 = *(int *)(iVar13 + 0x38);
              if (0 < iVar12) {
                iVar7 = 0;
                do {
                  if (((*(uint *)(param_1 + 0x94) < uVar5 - 1) ||
                      (iVar19 + iVar7 < *(int *)(iVar13 + 0x48))) && (0 < unaff_r10)) {
                    puVar16 = (undefined4 *)(iVar4 + (iVar18 + 7) * 4);
                    iStack_2c = 0;
                    iVar12 = iVar3 * (uVar14 - iVar11);
                    do {
                      puVar16 = puVar16 + 1;
                      (*pcVar8)(param_1,iVar13,*puVar16,iVar17,iVar12);
                      iVar6 = *(int *)(iVar13 + 0x24);
                      iStack_2c = iStack_2c + 1;
                      iVar12 = iVar12 + iVar6;
                    } while (unaff_r10 != iStack_2c);
                    iVar12 = *(int *)(iVar13 + 0x38);
                  }
                  iVar7 = iVar7 + 1;
                  iVar17 = iVar17 + iVar6 * 4;
                  iVar18 = iVar18 + *(int *)(iVar13 + 0x34);
                } while (iVar7 < iVar12);
                iVar7 = *(int *)(param_1 + 0x148);
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
          uVar14 = uVar14 + 1;
          if (uVar1 < uVar14) goto LAB_0c2a7ec2;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 <= uVar1);
LAB_0c2a7ec2:
      iVar7 = *(int *)(iVar4 + 0x1c);
LAB_0c2a7eca:
      uVar14 = 0;
      iVar19 = iVar19 + 1;
      *(undefined4 *)(iVar4 + 0x14) = 0;
    } while (iVar19 < iVar7);
    uVar5 = *(uint *)(param_1 + 0x140);
  }
  uVar1 = *(int *)(param_1 + 0x94) + 1;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  *(uint *)(param_1 + 0x94) = uVar1;
  if (uVar1 < uVar5) {
    iVar4 = *(int *)(param_1 + 0x1ac);
    if (*(int *)(param_1 + 0x148) < 2) {
      if (uVar1 < uVar5 - 1) {
        uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0xc);
      }
      else {
        uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0x48);
      }
    }
    else {
      uVar9 = 1;
    }
    uVar2 = 3;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = uVar9;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x1b4) + 0xc))(param_1);
    uVar2 = 4;
  }
  return uVar2;
}


