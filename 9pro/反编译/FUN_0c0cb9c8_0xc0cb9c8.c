// FUN_0c0cb9c8 @ 0xc0cb9c8  (thumb)

undefined4 FUN_0c0cb9c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iStack_40b0;
  int iStack_40ac;
  undefined1 auStack_4030 [16388];
  
  iVar10 = *(int *)(param_1 + 0x78);
  uVar7 = iVar10 - *(int *)(param_1 + 0x74);
  if (0x80 < uVar7) {
    uVar7 = ((uVar7 - 1) + (uVar7 + 0x7f >> 7)) / (uVar7 + 0x7f >> 7);
  }
  iVar2 = (uVar7 + 4) * 4;
  uVar4 = iVar2 - 1;
  *(uint *)(param_1 + 0x88) = 0x400 - (uVar4 >> 4);
  uVar5 = 0;
  *(undefined1 **)(param_1 + 0x84) = auStack_4030 + (uVar4 & 0xfffffff0);
  *(undefined1 **)(param_1 + 0x80) = auStack_4030;
  iVar1 = *(int *)(param_1 + 0x74);
  do {
    if (iVar10 <= iVar1) {
      return 0;
    }
    iVar3 = iVar1 + uVar7;
    iStack_40b0 = iVar3;
    if (iVar10 <= iVar3) {
      iStack_40b0 = iVar10;
    }
    iStack_40ac = iVar1;
    *(int *)(param_1 + 0x74) = iVar1;
    *(int *)(param_1 + 0x78) = iStack_40b0;
    piVar9 = &iStack_40b0;
    uVar11 = uVar5;
    do {
      iVar6 = *piVar9;
      iVar8 = piVar9[1];
      func_0x0c4349c0(*(undefined4 *)(param_1 + 0x80),0,iVar2 + -0x10);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(int *)(param_1 + 0x74) = iVar8;
      *(int *)(param_1 + 0x78) = iVar6;
      iVar1 = FUN_0c0cb9a0(param_1,uVar11);
      if (iVar1 == 0) {
        for (iVar1 = *(int *)(param_1 + 0x74); iVar1 < *(int *)(param_1 + 0x78); iVar1 = iVar1 + 1)
        {
          iVar8 = 0;
          iVar6 = *(int *)(param_1 + 0x6c);
          for (piVar12 = *(int **)(*(int *)(param_1 + 0x80) + (iVar1 - *(int *)(param_1 + 0x74)) * 4
                                  ); piVar12 != (int *)0x0; piVar12 = (int *)piVar12[3]) {
            if ((iVar8 != 0) && (iVar6 < *piVar12)) {
              FUN_0c0c96c0(param_1,iVar6,iVar1,iVar8,*piVar12 - iVar6);
            }
            iVar8 = iVar8 + piVar12[1] * 0x200;
            if ((iVar8 - piVar12[2] != 0) && (*(int *)(param_1 + 0x6c) <= *piVar12)) {
              FUN_0c0c96c0(param_1,*piVar12,iVar1,iVar8 - piVar12[2],1);
            }
            iVar6 = *piVar12 + 1;
          }
          if (iVar8 != 0) {
            FUN_0c0c96c0(param_1,iVar6,iVar1,iVar8,*(int *)(param_1 + 0x70) - iVar6);
          }
          if (0 < *(int *)(param_1 + 0xf8)) {
            (**(code **)(param_1 + 0xb4))
                      (iVar1,*(int *)(param_1 + 0xf8),param_1 + 0xbc,*(undefined4 *)(param_1 + 0xb8)
                      );
            *(undefined4 *)(param_1 + 0xf8) = 0;
          }
        }
        iVar1 = -4;
      }
      else {
        if ((iVar1 != 0x40) || (iVar1 = iVar6 - iVar8 >> 1, iVar1 == 0)) {
          return 1;
        }
        piVar9[2] = iVar8;
        piVar9[1] = iVar8 + iVar1;
        iVar1 = 4;
      }
      piVar9 = (int *)((int)piVar9 + iVar1);
      uVar5 = 1;
      uVar11 = 1;
      iVar1 = iVar3;
    } while (&iStack_40b0 <= piVar9);
  } while( true );
}


