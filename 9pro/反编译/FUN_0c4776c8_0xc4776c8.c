// FUN_0c4776c8 @ 0xc4776c8  (thumb)

void FUN_0c4776c8(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  puVar3 = (undefined4 *)param_1[2];
  while( true ) {
    if (param_1[3] == 0) break;
    puVar4 = (undefined4 *)*puVar3;
    (**(code **)(param_1[1] + 8))(puVar3);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(param_1[1] + 8))(puVar4);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    piVar5 = (int *)*puVar3;
    (**(code **)(param_1[1] + 8))(puVar3);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar3 = (undefined4 *)*piVar5;
    (**(code **)(param_1[1] + 8))(piVar5);
    param_1[3] = param_1[3] + -1;
  }
  pcVar2 = *(code **)(param_1[1] + 0x14);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(*(undefined4 *)(param_1[1] + 0x18));
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if (*param_1 != 0) {
    if (param_1[6] != 0) {
      (**(code **)(*param_1 + 0x18))();
    }
    if ((param_1[6] != 0) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
      (**(code **)(*param_1 + 0xc))();
    }
  }
  return;
}


