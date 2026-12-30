// FUN_0c85f5c4 @ 0xc85f5c4  (thumb)

void FUN_0c85f5c4(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *in_stack_00000000;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_30;
  
  if (in_stack_00000000 == (int *)0x0) {
    FUN_0c9089b4(1,0x2cca57f0,0x2cca57dc);
  }
  else {
    iVar8 = *in_stack_00000000;
    if (0 < iVar8) {
      piVar2 = (int *)FUN_0c689664(0x34);
      if (piVar2 == (int *)0x0) {
        piVar11 = (int *)0xc;
      }
      else {
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar11 = piVar2 + 3;
        *piVar2 = 0x2cda9e80;
        FUN_0c85b654(piVar11,iVar8);
      }
      iVar9 = 0;
      do {
        puVar10 = *(undefined4 **)(in_stack_00000000[1] + iVar9 * 4);
        FUN_0c85bd68(&iStack_40,param_1,puVar10[1],puVar10[2],puVar10[3]);
        iVar7 = piVar2[3];
        iVar13 = iVar9 * 4;
        piVar12 = (int *)(iVar7 + iVar9 * 0xc);
        if ((int)((uint)*(byte *)(iVar7 + iVar9 * 0xc) << 0x1f) < 0) {
          FUN_0c688864(piVar12[2],*(uint *)(iVar7 + iVar9 * 0xc) & 0xfffffffe);
        }
        *piVar12 = iStack_40;
        piVar12[1] = (int)piStack_3c;
        piVar12[2] = (int)piStack_38;
        iVar7 = FUN_0c85b5b4(param_1,*puVar10);
        *(int *)(piVar2[6] + iVar13) = iVar7;
        if ((iVar7 == 0) || (4 < *(byte *)(iVar7 + 0x30))) {
          FUN_0c9089b4(2,0x2cca57f0,0x2cca565c);
          iVar8 = piVar2[1];
          piVar2[1] = iVar8 + -1;
          goto joined_r0x0c85f700;
        }
        uVar3 = FUN_0c7a28d4(param_1);
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar4 != (undefined4 *)0x0) {
          uVar5 = puVar10[4];
          uVar6 = puVar10[5];
          *puVar4 = uVar3;
          puVar4[1] = uVar5;
          puVar4[2] = uVar6;
        }
        iVar7 = *(int *)(piVar2[9] + iVar13);
        *(undefined4 **)(piVar2[9] + iVar13) = puVar4;
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,0xc);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar8);
      piVar12 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar12);
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = *piVar12 + 1;
      piStack_30 = &iStack_40;
      iStack_40 = 0x2cda9ec0;
      piStack_3c = piVar11;
      piStack_38 = piVar2;
      FUN_0c85b344(param_1);
      if (piStack_30 == &iStack_40) {
        (**(code **)(iStack_40 + 0x10))(&iStack_40);
      }
      else if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 0x14))();
      }
      iVar8 = *piVar12;
      *piVar12 = iVar8 + -1;
joined_r0x0c85f700:
      if (iVar8 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_0c15ca60(piVar2);
      }
    }
  }
  return;
}


