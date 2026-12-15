// FUN_0c41b40c @ 0xc41b40c  (thumb)

void FUN_0c41b40c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int aiStack_50 [4];
  int *piStack_40;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [4];
  int *piStack_18;
  
  iVar5 = *param_1;
  piStack_18 = (int *)0x0;
  while( true ) {
    iVar1 = FUN_0c402790(iVar5 + 0xa0,aiStack_28);
    if (iVar1 != 0) {
      if (piStack_18 == aiStack_28) {
        (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
        return;
      }
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
      return;
    }
    if (piStack_18 == (int *)0x0) break;
    (**(code **)(*piStack_18 + 0x18))();
  }
  uVar8 = 0xc41b45b;
  piVar2 = (int *)FUN_0ca47fd4();
  piVar9 = aiStack_50;
  piStack_40 = (int *)0x0;
  iVar1 = *piVar2 + 0x16c;
  iStack_38 = iVar5 + 0xa0;
  puStack_34 = (undefined1 *)aiStack_28;
  puStack_30 = (undefined1 *)aiStack_28;
  uStack_2c = uVar8;
  while( true ) {
    iVar5 = FUN_0c402a14(iVar1,aiStack_50);
    if (iVar5 != 0) {
      if (piStack_40 == aiStack_50) {
        (**(code **)(aiStack_50[0] + 0x10))(aiStack_50);
        return;
      }
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 0x14))();
      }
      return;
    }
    if (piStack_40 == (int *)0x0) break;
    (**(code **)(*piStack_40 + 0x18))();
  }
  piVar3 = (int *)FUN_0ca47fd4();
  piVar2 = aiStack_50;
  if (*piVar3 != 0) {
    FUN_0c41b4ac();
    piVar2 = piVar9;
  }
  if (piVar3[1] != 0) {
    FUN_0c41b4ac();
  }
  iVar5 = piVar3[8];
  if (iVar5 != 0) {
    iVar6 = piVar3[9];
    if (iVar5 != iVar6) {
      do {
        while( true ) {
          iVar7 = iVar6 + -0x58;
          iVar4 = (uint)*(byte *)(iVar6 + -0x24) << 0x1f;
          if (iVar4 < 0) break;
          iVar6 = iVar7;
          if (iVar5 == iVar7) goto LAB_0c41b4e2;
        }
        FUN_0c9c1eac(*(undefined4 *)(iVar6 + -0x1c),*(uint *)(iVar6 + -0x24) & 0xfffffffe,iVar4,
                     (uint)*(byte *)(iVar6 + -0x24),iVar1,piVar2);
        iVar6 = iVar7;
      } while (iVar5 != iVar7);
LAB_0c41b4e2:
      iVar6 = piVar3[8];
    }
    piVar3[9] = iVar5;
    FUN_0c9c1eac(iVar6,piVar3[10] - iVar6);
  }
  if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar3[7],piVar3[5] & 0xfffffffe);
  }
  FUN_0c9c1e9c(piVar3,0x2c);
  return;
}


