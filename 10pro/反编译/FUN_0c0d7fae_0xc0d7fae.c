// FUN_0c0d7fae @ 0xc0d7fae  (thumb)

undefined4
FUN_0c0d7fae(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((((param_4 == param_1) && (param_9 == param_1)) && (param_7 == param_2)) &&
     (param_10 == param_2)) {
    param_6 = param_4;
    for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
      for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
        iVar3 = *(int *)(param_11 + iVar5 * 4);
        puVar2 = (undefined4 *)(*(int *)(param_3 + iVar5 * 4) + iVar6 * 8);
        puVar4 = (undefined4 *)(*(int *)(param_8 + iVar5 * 4) + iVar6 * 8);
        uVar7 = fusion_center_subscribe_all(*puVar2,puVar2[1],*puVar4,puVar4[1]);
        *(undefined8 *)(iVar3 + iVar6 * 8) = uVar7;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


