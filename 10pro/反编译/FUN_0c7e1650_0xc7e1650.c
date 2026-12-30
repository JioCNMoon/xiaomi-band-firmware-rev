// FUN_0c7e1650 @ 0xc7e1650  (thumb)

undefined4 * FUN_0c7e1650(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  pcVar7 = *(code **)(*param_1 + 0xc);
  if (pcVar7 != (code *)&UNK_0c8a142d) {
    puVar3 = (undefined4 *)(*pcVar7)(param_1,0);
    return puVar3;
  }
  pcVar7 = *(code **)(*param_1 + 0x48);
  piVar9 = (int *)param_1[10];
  if (pcVar7 == (code *)&UNK_0c8a138d) {
    piVar8 = (int *)param_1[0x4f];
  }
  else {
    piVar8 = (int *)(*pcVar7)();
  }
  if (((piVar9 != (int *)0x0) && (iVar2 = param_1[0x10], iVar2 != 0)) && (piVar8 != (int *)0x0)) {
    if (*(char *)((int)piVar8 + 0x7f) == '\0') {
      pcVar7 = *(code **)(*piVar9 + 0x50);
      if (*(code **)(*piVar8 + 0x34) == (code *)&UNK_0c8a13b1) {
        iStack_2c = piVar8[0x3e];
        piStack_28 = (int *)piVar8[0x3f];
        if (piStack_28 != (int *)0x0) {
          piVar5 = piStack_28 + 1;
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
        }
      }
      else {
        (**(code **)(*piVar8 + 0x34))(&iStack_2c,piVar8);
      }
      FUN_0c8159cc(&uStack_24,iStack_2c);
      iVar2 = iStack_1c;
      if (-1 < (int)(uStack_24 << 0x1f)) {
        iVar2 = (int)&uStack_24 + 1;
      }
      (*pcVar7)(piVar9,0xb,iVar2);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      }
      piVar5 = piStack_28;
      if ((piStack_28 != (int *)0x0) &&
         (iVar2 = piStack_28[1], piStack_28[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piStack_28 + 8))();
        FUN_0c15ca60(piVar5);
      }
      *(undefined1 *)((int)piVar8 + 0x7f) = 1;
      iVar2 = param_1[0x10];
    }
    iVar2 = Nov(iVar2);
    if (iVar2 == 0) {
      (**(code **)(*(int *)param_1[0x10] + 0xc))((int *)param_1[0x10],1,0);
      if (*(int *)(param_1[0x10] + 0x28) != 0) {
        puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0xc))(piVar9,*(int *)(param_1[0x10] + 0x28));
        return puVar3;
      }
      uVar6 = 0x4f;
      FUN_0c85475c(3,0x2cc960e0,0x2cc97ea0,0x4f,0x2cc97f50,0x2cc97f04,0x2cb343d8,0x2cc97ee8);
      FUN_0c124180(0x2cc97f90,0x4f,0);
      uVar4 = (uint)((int)piVar9 >> 0xe) >> 0x12;
      *(uint *)(*(byte *)(~uVar6 + 0x1c) + 0xc) = (uint)*(byte *)(uVar4 + 0x1d);
      puVar3 = (undefined4 *)(uint)*(byte *)(uVar4 + 0x1e);
      set_wrap();
      puVar3[0x10] = 0;
      *puVar3 = 0x2cda6b84;
      puVar3[2] = 0x2cda6bdc;
      return puVar3;
    }
    *(int *)(param_1[0x10] + 0x28) = param_1[10];
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[0x10] + 0xc))((int *)param_1[0x10],1,0);
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_0c85475c(1,0x2cc97eb0,0x2cc97ea0,0x3c,0x2cc97ea0);
  return puVar3;
}


