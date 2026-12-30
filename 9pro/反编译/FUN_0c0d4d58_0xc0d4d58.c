// FUN_0c0d4d58 @ 0xc0d4d58  (thumb)

undefined4 FUN_0c0d4d58(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_2c;
  
  iVar10 = *(int *)(param_1 + 0x1ac);
  iVar8 = *(int *)(param_1 + 0x140);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98) &&
          (*(uint *)(param_1 + 0x94) <= *(uint *)(param_1 + 0x9c)))))) {
    iVar9 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))(param_1);
    if (iVar9 == 0) {
      return 0;
    }
  }
  iVar9 = *(int *)(param_1 + 0xd8);
  for (iStack_2c = 0; iStack_2c < *(int *)(param_1 + 0x24); iStack_2c = iStack_2c + 1) {
    if (*(int *)(iVar9 + 0x30) != 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar10 + 0x4c + iStack_2c * 4),
                         *(int *)(iVar9 + 0xc) * *(int *)(param_1 + 0x9c),*(int *)(iVar9 + 0xc),0);
      uVar5 = *(uint *)(iVar9 + 0xc);
      uVar1 = uVar5;
      if ((iVar8 - 1U <= *(uint *)(param_1 + 0x9c)) &&
         (uVar1 = *(uint *)(iVar9 + 0x20) - uVar5 * (*(uint *)(iVar9 + 0x20) / uVar5), uVar1 == 0))
      {
        uVar1 = uVar5;
      }
      pcVar6 = *(code **)(*(int *)(param_1 + 0x1c0) + iStack_2c * 4 + 4);
      iVar7 = *(int *)(param_2 + iStack_2c * 4);
      for (iVar11 = 0; iVar11 < (int)uVar1; iVar11 = iVar11 + 1) {
        iVar12 = 0;
        uVar5 = *(uint *)(*(int *)(param_1 + 0x1a4) + (iStack_2c + 4) * 4 + 4);
        iVar4 = *(int *)(iVar3 + iVar11 * 4) + uVar5 * 0x80;
        for (; uVar5 <= *(uint *)(*(int *)(param_1 + 0x1a4) + (iStack_2c + 0xe) * 4 + 4);
            uVar5 = uVar5 + 1) {
          (*pcVar6)(param_1,iVar9,iVar4,iVar7,iVar12);
          iVar4 = iVar4 + 0x80;
          iVar12 = iVar12 + *(int *)(iVar9 + 0x24);
        }
        iVar7 = iVar7 + *(int *)(iVar9 + 0x24) * 4;
      }
    }
    iVar9 = iVar9 + 0x54;
  }
  uVar1 = *(int *)(param_1 + 0x9c) + 1;
  *(uint *)(param_1 + 0x9c) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x140)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


