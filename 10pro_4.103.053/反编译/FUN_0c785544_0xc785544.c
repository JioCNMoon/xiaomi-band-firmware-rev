// FUN_0c785544 @ 0xc785544  (thumb)

undefined4 FUN_0c785544(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar3 = (undefined4 *)(param_4 + *param_3 * 0x28);
  puVar5 = puVar3;
  do {
    puVar4 = puVar5;
    puVar1 = param_1;
    uVar7 = puVar4[1];
    uVar6 = puVar4[2];
    uVar2 = puVar4[3];
    puVar5 = puVar4 + 4;
    *puVar1 = *puVar4;
    puVar1[1] = uVar7;
    puVar1[2] = uVar6;
    puVar1[3] = uVar2;
    param_1 = puVar1 + 4;
  } while (puVar5 != puVar3 + 8);
  uVar2 = puVar4[5];
  puVar1[4] = *puVar5;
  puVar1[5] = uVar2;
  *param_3 = (*param_3 + 1) % 10;
  param_3[2] = param_3[2] + -1;
  return 4;
}


