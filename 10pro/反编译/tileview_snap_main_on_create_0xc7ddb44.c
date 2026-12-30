// tileview_snap_main_on_create @ 0xc7ddb44  (thumb)

undefined4 * tileview_snap_main_on_create(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_30 [4];
  int *piStack_20;
  
  pcVar3 = *(code **)(*param_1 + 0x8c);
  if (pcVar3 == (code *)&UNK_0c898899) {
    uVar1 = (uint)*(byte *)((int)param_1 + 0x7e);
  }
  else {
    uVar1 = (*pcVar3)();
  }
  if (uVar1 == 0) {
    if ((int *)param_2[4] != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_2[4] + 0x18))();
      return puVar2;
    }
    uVar5 = 0xc7ddbed;
    puVar2 = (undefined4 *)heapcheck();
    *puVar2 = 0x2cda6acc;
    if (-1 < (int)((uint)*(byte *)(puVar2 + 3) << 0x1f)) {
      return puVar2;
    }
    FUN_0c688864(puVar2[5],puVar2[3] & 0xfffffffe,0x2cda6acc,(uint)*(byte *)(puVar2 + 3) << 0x1f,
                 pcVar3,param_1,aiStack_30,uVar5);
    return puVar2;
  }
  if (*(code **)(*param_1 + 0x6c) == (code *)&UNK_0c898889) {
    piStack_20 = (int *)param_2[4];
    iVar4 = param_1[0x1b];
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x6c))(param_1);
    piStack_20 = (int *)param_2[4];
  }
  if (piStack_20 == (int *)0x0) {
    FUN_0c8632a8(iVar4,aiStack_30);
    if (piStack_20 == aiStack_30) {
LAB_0c7ddbca:
      puVar2 = (undefined4 *)(**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
      return puVar2;
    }
  }
  else {
    if (piStack_20 == param_2) {
      piStack_20 = aiStack_30;
      (**(code **)(*param_2 + 0xc))(param_2,aiStack_30);
    }
    else {
      param_2[4] = 0;
    }
    FUN_0c8632a8(iVar4,aiStack_30);
    if (piStack_20 == aiStack_30) goto LAB_0c7ddbca;
  }
  if (piStack_20 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piStack_20 + 0x14))();
    return puVar2;
  }
  return (undefined4 *)0x0;
}


