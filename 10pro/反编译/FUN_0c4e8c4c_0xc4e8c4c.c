// FUN_0c4e8c4c @ 0xc4e8c4c  (thumb)

void FUN_0c4e8c4c(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  float fVar9;
  
  iVar6 = *(int *)(param_2 + 4);
  FUN_0c4e5468(param_2,0,*(undefined4 *)(iVar6 + 0x5e));
  if (param_2[0x48] == '\0') {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x70);
    uVar1 = FUN_0c4df85c(*(undefined2 *)(param_2 + 0x68),iVar6 + 0x54);
    puVar7 = param_2 + 0x4c;
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    iVar3 = FUN_0c4e5480(puVar7);
    if (iVar3 != 0) {
      uVar4 = FUN_0c4e5420(puVar7);
      iVar3 = FUN_0c4e5480(puVar7);
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          iVar8 = iVar3 + uVar5 * 4;
          uVar1 = FUN_0c4e5e98(*(undefined4 *)(iVar8 + 4),0x42c80000);
          uVar5 = uVar5 + 1 & 0xff;
          *(undefined4 *)(iVar8 + 4) = uVar1;
        } while (uVar5 < uVar4);
      }
    }
    param_2[0x48] = 1;
  }
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  FUN_0c4e54e0(uVar1,param_2);
  fVar9 = (float)FUN_0c4e5e98(*(undefined4 *)(param_2 + 0x1c),0x42c80000);
  *(int *)(param_2 + 0x1c) = (int)fVar9;
  fVar9 = (float)FUN_0c4e5e98(*(undefined4 *)(param_2 + 0x20),0x42c80000);
  *(int *)(param_2 + 0x20) = (int)fVar9;
  fVar9 = (float)FUN_0c4e5e98(*(undefined4 *)(param_2 + 0x18),0x42c80000);
  *(int *)(param_2 + 0x18) = (int)fVar9;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
  FUN_0c4e5f70(uVar1,param_2);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x70);
  uVar2 = FUN_0c4df85c(*(undefined2 *)(param_2 + 0x68),iVar6 + 0x54);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = FUN_0c125c38(0x2cbb4888);
  FUN_0c4e5d68(uVar1,param_2,uVar2);
  return;
}


