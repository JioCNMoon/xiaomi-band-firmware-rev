// FUN_0c0d8032 @ 0xc0d8032  (thumb)

undefined4
FUN_0c0d8032(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  if (((param_4 == param_2) && (param_1 == param_9)) && (param_7 == param_10)) {
    param_6 = param_4;
    for (iVar4 = 0; iVar4 < param_9; iVar4 = iVar4 + 1) {
      for (iVar5 = 0; iVar5 < param_10; iVar5 = iVar5 + 1) {
        *(undefined8 *)(*(int *)(param_11 + iVar4 * 4) + iVar5 * 8) = 0;
        for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
          iVar7 = *(int *)(param_11 + iVar4 * 4);
          puVar2 = (undefined4 *)(*(int *)(param_3 + iVar4 * 4) + iVar6 * 8);
          puVar3 = (undefined4 *)(*(int *)(param_8 + iVar6 * 4) + iVar5 * 8);
          uVar9 = _fusion_async_cb(*puVar2,puVar2[1],*puVar3,puVar3[1]);
          puVar8 = (undefined8 *)(iVar7 + iVar5 * 8);
          uVar9 = fusion_center_subscribe_all
                            (*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4),(int)uVar9,
                             (int)((ulonglong)uVar9 >> 0x20));
          *puVar8 = uVar9;
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


