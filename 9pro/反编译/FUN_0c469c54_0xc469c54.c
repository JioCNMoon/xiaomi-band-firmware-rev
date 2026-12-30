// FUN_0c469c54 @ 0xc469c54  (thumb)

void FUN_0c469c54(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *extraout_r1;
  undefined4 uVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  if (param_1 == param_2) {
    FUN_0c355378();
    puVar2 = extraout_r1;
  }
  uVar1 = puVar2[1];
  uVar3 = puVar2[2];
  uVar4 = puVar2[3];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  *(undefined2 *)((int)param_2 + 0xe) = 0;
  return;
}


