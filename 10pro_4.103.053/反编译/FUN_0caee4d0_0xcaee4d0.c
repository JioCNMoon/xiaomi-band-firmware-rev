// FUN_0caee4d0 @ 0xcaee4d0  (thumb)

undefined4
FUN_0caee4d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if ((((param_4 == param_1) && (param_7 == param_1)) && (param_5 == param_2)) &&
     (param_8 == param_2)) {
    for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
      for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
        iVar3 = *(int *)(param_9 + iVar5 * 4);
        puVar2 = (undefined4 *)(*(int *)(param_3 + iVar5 * 4) + iVar6 * 8);
        puVar4 = (undefined4 *)(*(int *)(param_6 + iVar5 * 4) + iVar6 * 8);
        uVar7 = FUN_0ca9d0a0(*puVar2,puVar2[1],*puVar4,puVar4[1]);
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


