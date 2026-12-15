// FUN_0c184cc8 @ 0xc184cc8  (thumb)

void FUN_0c184cc8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  uVar6 = *(byte *)(param_1 + 0xc4) & 7;
  if (uVar6 == param_2) {
    return;
  }
  uStack_20 = param_4;
  if (uVar6 == 3) {
    for (puVar5 = (undefined4 *)FUN_0c175b70(param_1 + 0x34); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)FUN_0c175b94(param_1 + 0x34,puVar5)) {
      FUN_0c17a334(*puVar5);
      *puVar5 = 0;
    }
  }
  if (param_2 == 3) {
    for (piVar4 = (int *)FUN_0c175b70(param_1 + 0x34); piVar4 != (int *)0x0;
        piVar4 = (int *)FUN_0c175b94(param_1 + 0x34,piVar4)) {
      iVar1 = FUN_0c17a2c4(*(int *)(param_1 + 0xb8) << 3);
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
  }
  *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) & 0xf8 | (byte)param_2 & 7;
  iVar1 = FUN_0c13e878();
  iVar8 = *(int *)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar2 = FUN_0c1454bc();
  if (iVar2 != 0) {
    iStack_30 = iVar10 - iVar1;
    iStack_2c = iVar8 - iVar1;
    iStack_28 = iVar7 + iVar1;
    iStack_24 = iVar1 + iVar9;
    iVar1 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar1 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar3 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar3,&iStack_30);
      return;
    }
  }
  return;
}


