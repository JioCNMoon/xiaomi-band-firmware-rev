// FUN_0c136ccc @ 0xc136ccc  (thumb)

undefined4 FUN_0c136ccc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_1;
  if (param_1[0x10] != 0) {
    return 0xfffffff0;
  }
  uVar5 = uVar4 + 4;
  if ((param_1[1] < uVar5) || (uVar2 = param_1[1] - 4, uVar2 < uVar4)) {
    uVar2 = 0;
    if (param_1[3] < uVar5) goto LAB_0c136cf4;
    uVar2 = param_1[3] - 4;
  }
  uVar2 = uVar2 / uVar4;
LAB_0c136cf4:
  FUN_0c137804(param_1 + 0x15);
  puVar3 = (uint *)param_1[0xe];
  while (puVar3 != (uint *)0x0) {
    uVar1 = *puVar3;
    param_1[0xe] = uVar1;
    if (uVar1 == 0) {
      param_1[0xf] = 0;
    }
    else {
      (*(code *)param_1[8])(param_1);
    }
    *puVar3 = 0;
    (*(code *)param_1[7])(param_1,(int)puVar3 - uVar2 * uVar4);
    if (uVar5 <= param_1[3]) {
      uVar2 = (param_1[3] - 4) / uVar4;
    }
    puVar3 = (uint *)param_1[0xe];
  }
  if (param_1[9] != 0) {
    (*(code *)param_1[7])(param_1);
  }
  if (((char)param_1[4] != '\0') && (param_1[3] == 0)) {
    FUN_0c14690c(param_1 + 0x12);
  }
  return 0;
}


