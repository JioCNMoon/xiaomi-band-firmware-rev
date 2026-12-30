// FUN_0c2d1b74 @ 0xc2d1b74  (thumb)

void FUN_0c2d1b74(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  puVar3 = (undefined4 *)param_1[2];
  iVar1 = param_1[3];
  while (iVar1 != 0) {
    puVar5 = (undefined4 *)*puVar3;
    (**(code **)(param_1[1] + 8))(puVar3);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar3 = (undefined4 *)*puVar5;
    (**(code **)(param_1[1] + 8))(puVar5);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    piVar4 = (int *)*puVar3;
    (**(code **)(param_1[1] + 8))(puVar3);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar3 = (undefined4 *)*piVar4;
    (**(code **)(param_1[1] + 8))(piVar4);
    iVar1 = param_1[3] + -1;
    param_1[3] = iVar1;
  }
  pcVar2 = *(code **)(param_1[1] + 0x14);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(*(undefined4 *)(param_1[1] + 0x18));
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if ((((*param_1 != 0) && (param_1[6] != 0)) && ((**(code **)(*param_1 + 0x18))(), param_1[6] != 0)
      ) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


