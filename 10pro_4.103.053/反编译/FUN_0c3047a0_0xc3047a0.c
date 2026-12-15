// FUN_0c3047a0 @ 0xc3047a0  (thumb)

undefined4 FUN_0c3047a0(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar5 = param_1[0x6f];
  if (param_1[0x45] != 0) {
    iVar7 = *(int *)(iVar5 + 0x38);
    if (iVar7 == 0) {
      FUN_0c303eac();
      iVar7 = *(int *)(iVar5 + 0x38);
    }
    *(int *)(iVar5 + 0x38) = iVar7 + -1;
  }
  if (*(int *)(iVar5 + 0x14) != -1) {
    uVar8 = param_1[0x67];
    iVar6 = *(int *)(param_1[0x53] + 0x18);
    iVar11 = param_1[0x65];
    iVar13 = *param_2;
    iVar7 = iVar11;
    if (0 < iVar11) {
      piVar9 = (int *)((iVar11 + 1) * 4 + 0x2cd9e1b8);
      do {
        piVar9 = piVar9 + -1;
        if (*(short *)(iVar13 + *piVar9 * 2) != 0) break;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    iVar10 = param_1[100];
    if (iVar10 <= iVar11) {
LAB_0c30482c:
      do {
        iVar11 = *(int *)(iVar5 + (iVar6 + 0x1e) * 4 + 4) + (iVar10 + -1) * 3;
        if ((iVar7 < iVar10) && (iVar12 = FUN_0c30428c(param_1,iVar11), iVar12 != 0)) {
          return 1;
        }
        piVar9 = (int *)((iVar10 + 0x3fffffff) * 4 + 0x2cd9e1b8);
        while( true ) {
          piVar9 = piVar9 + 1;
          iVar12 = *piVar9;
          iVar10 = iVar10 + 1;
          sVar3 = (short)(1 << (uVar8 & 0xff));
          sVar4 = (short)(-1 << (uVar8 & 0xff));
          if (*(short *)(iVar13 + iVar12 * 2) != 0) break;
          iVar2 = FUN_0c30428c(param_1,iVar11 + 1);
          iVar11 = iVar11 + 3;
          if (iVar2 != 0) {
            iVar11 = FUN_0c30428c(param_1,iVar5 + 0xbc);
            if (iVar11 == 0) {
              sVar4 = sVar3;
            }
            *(short *)(iVar13 + iVar12 * 2) = sVar4;
            if (param_1[0x65] < iVar10) {
              return 1;
            }
            goto LAB_0c30482c;
          }
          if (param_1[0x65] < iVar10) {
            *(undefined4 *)(*param_1 + 0x14) = 0x7e;
            (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
            return 1;
          }
        }
        iVar11 = FUN_0c30428c(param_1,iVar11 + 2);
        if (iVar11 != 0) {
          sVar1 = *(short *)(iVar13 + iVar12 * 2);
          if (-1 < sVar1) {
            sVar4 = sVar3;
          }
          *(short *)(iVar13 + iVar12 * 2) = sVar1 + sVar4;
        }
      } while (iVar10 <= param_1[0x65]);
    }
  }
  return 1;
}


