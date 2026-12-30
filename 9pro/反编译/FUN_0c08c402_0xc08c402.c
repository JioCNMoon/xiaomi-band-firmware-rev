// FUN_0c08c402 @ 0xc08c402  (thumb)

int FUN_0c08c402(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  puVar9 = *(undefined4 **)(param_1 + 0x20);
  iVar3 = (**(code **)(*(int *)*puVar9 + 0x14))(puVar9[1]);
  if (iVar3 == 0) {
    iVar4 = gym_data(param_1);
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    uVar2 = (undefined1)((ushort)uVar1 >> 8);
    if (iVar4 == 0) {
      *(undefined2 *)(puVar9 + 2) = uVar1;
      puVar7 = *(undefined1 **)puVar9[1];
      puVar7[1] = (char)uVar1;
      *puVar7 = uVar2;
    }
    else {
      *(undefined2 *)(iVar4 + 0x10) = uVar1;
      iVar5 = *(int *)puVar9[1];
      iVar4 = *(ushort *)(iVar4 + 0x24) + 0x10;
      *(char *)(iVar5 + iVar4 + 1) = (char)uVar1;
      *(undefined1 *)(iVar5 + iVar4) = uVar2;
    }
    uVar8 = *(uint *)(param_1 + 0x18) | *(uint *)(param_1 + 0x1c);
    bVar10 = uVar8 == 0;
    if (bVar10) {
      uVar8 = (uint)*(ushort *)(param_1 + 8);
      uVar6 = *(int *)(param_1 + 4) + uVar8 + 0x1a;
    }
    else {
      uVar6 = 0x1a;
    }
    if (bVar10) {
      uVar6 = uVar6 & 0xffff;
    }
    FUN_0c089632(puVar9,*(undefined2 *)(param_1 + 0x24),uVar6,uVar8,param_4);
    FUN_0c089dac(param_1);
  }
  return iVar3;
}


