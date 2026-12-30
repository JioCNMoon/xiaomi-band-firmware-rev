// FUN_0c0b6fca @ 0xc0b6fca  (thumb)

void FUN_0c0b6fca(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uStack_30;
  int aiStack_2c [2];
  
  iVar7 = *(int *)(param_1 + 0x68);
  iVar8 = *(int *)(param_1 + 0x2e0);
  uVar9 = *(undefined4 *)(iVar7 + 0x1c);
  *(undefined1 *)(iVar8 + 0x18) = 1;
  aiStack_2c[0] = param_3;
  aiStack_2c[0] = (**(code **)(param_1 + 0x204))(param_1,0x61766172,iVar7,&uStack_30);
  if (aiStack_2c[0] != 0) {
    return;
  }
  aiStack_2c[0] = FUN_0c0b6cf8(iVar7,uStack_30);
  if (aiStack_2c[0] != 0) {
    return;
  }
  iVar2 = FUN_0c0b626c(iVar7);
  iVar3 = FUN_0c0b626c(iVar7);
  if ((iVar2 == 0x10000) && (iVar3 == **(int **)(iVar8 + 0xc))) {
    puVar4 = (ushort *)FUN_0c0b6396(uVar9,8,0,iVar3,0,aiStack_2c);
    *(ushort **)(iVar8 + 0x1c) = puVar4;
    if (aiStack_2c[0] == 0) {
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        iVar5 = FUN_0c0b624c(iVar7);
        *puVar4 = (ushort)iVar5;
        if (uStack_30 < (uint)(iVar5 << 2)) goto LAB_0c0b7064;
        uVar6 = FUN_0c0b6396(uVar9,8,0,iVar5,0,aiStack_2c);
        *(undefined4 *)(puVar4 + 2) = uVar6;
        iVar5 = aiStack_2c[0];
        if (aiStack_2c[0] != 0) goto LAB_0c0b7064;
        for (; iVar5 < (int)(uint)*puVar4; iVar5 = iVar5 + 1) {
          sVar1 = FUN_0c0b624c(iVar7);
          *(int *)(*(int *)(puVar4 + 2) + iVar5 * 8) = (int)sVar1 << 2;
          sVar1 = FUN_0c0b624c(iVar7);
          *(int *)(*(int *)(puVar4 + 2) + iVar5 * 8 + 4) = (int)sVar1 << 2;
        }
        puVar4 = puVar4 + 4;
      }
    }
  }
LAB_0c0b7078:
  FUN_0c0b6dca(iVar7);
  return;
LAB_0c0b7064:
  while( true ) {
    iVar3 = iVar2 + -1;
    if (iVar2 == 0) break;
    FUN_0c0b66ba(uVar9,*(undefined4 *)(*(int *)(iVar8 + 0x1c) + iVar3 * 8 + 4));
    *(undefined4 *)(*(int *)(iVar8 + 0x1c) + iVar3 * 8 + 4) = 0;
    iVar2 = iVar3;
  }
  FUN_0c0b66ba(uVar9);
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  goto LAB_0c0b7078;
}


