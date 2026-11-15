// sepak_takraw @ 0xc0dbc04  (thumb)

undefined4 sepak_takraw(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piStack_40;
  int aiStack_38 [5];
  
  iVar10 = *(int *)(param_1 + 0x1ac);
  piVar7 = (int *)(param_1 + 0x148);
  for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x148); iVar11 = iVar11 + 1) {
    piVar7 = piVar7 + 1;
    iVar4 = *(int *)(*piVar7 + 0xc);
    iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                      (param_1,*(undefined4 *)(iVar10 + *(int *)(*piVar7 + 4) * 4 + 0x4c),
                       iVar4 * *(int *)(param_1 + 0x94),iVar4,1);
    aiStack_38[iVar11] = iVar4;
  }
  iVar11 = *(int *)(iVar10 + 0x18);
  do {
    if (*(int *)(iVar10 + 0x1c) <= iVar11) {
      uVar8 = *(int *)(param_1 + 0x94) + 1;
      *(uint *)(param_1 + 0x94) = uVar8;
      if (uVar8 < *(uint *)(param_1 + 0x140)) {
        func_0x0c0cea82(param_1);
        uVar2 = 3;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x1b4) + 0xc))(param_1);
        uVar2 = 4;
      }
      return uVar2;
    }
    for (uVar8 = *(uint *)(iVar10 + 0x14); iVar9 = 0, iVar4 = iVar9,
        piStack_40 = (int *)(param_1 + 0x148), uVar8 < *(uint *)(param_1 + 0x15c); uVar8 = uVar8 + 1
        ) {
      for (; iVar9 < *(int *)(param_1 + 0x148); iVar9 = iVar9 + 1) {
        iVar14 = piStack_40[1];
        iVar5 = *(int *)(iVar14 + 0x34);
        iVar12 = iVar11 << 2;
        for (iVar3 = 0; iVar3 < *(int *)(iVar14 + 0x38); iVar3 = iVar3 + 1) {
          iVar13 = 0;
          iVar6 = *(int *)(aiStack_38[iVar9] + iVar12);
          piVar7 = (int *)(iVar10 + (iVar4 + 0x40000007) * 4);
          while( true ) {
            iVar1 = iVar13 * 0x80;
            if (*(int *)(iVar14 + 0x34) <= iVar13) break;
            iVar13 = iVar13 + 1;
            piVar7 = piVar7 + 1;
            *piVar7 = iVar6 + iVar5 * uVar8 * 0x80 + iVar1;
          }
          iVar12 = iVar12 + 4;
          iVar4 = iVar13 + iVar4;
        }
        piStack_40 = piStack_40 + 1;
      }
      if (*(int *)(*(int *)(param_1 + 0x1bc) + 8) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x68) = *(undefined4 *)(param_1 + 0x94);
      }
      iVar4 = (**(code **)(*(int *)(param_1 + 0x1bc) + 4))(param_1,iVar10 + 0x20);
      if (iVar4 == 0) {
        *(uint *)(iVar10 + 0x14) = uVar8;
        *(int *)(iVar10 + 0x18) = iVar11;
        return 0;
      }
    }
    *(undefined4 *)(iVar10 + 0x14) = 0;
    iVar11 = iVar11 + 1;
  } while( true );
}


