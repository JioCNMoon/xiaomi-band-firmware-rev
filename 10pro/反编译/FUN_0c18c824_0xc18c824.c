// FUN_0c18c824 @ 0xc18c824  (FUN_0c3a2658)

void FUN_0c18c824(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  func_0x0c18c520(param_1,param_3,param_3,param_4,param_4);
  puVar1 = (undefined4 *)func_0x0c18c520(param_2 + 0x20,param_3 + 8);
  puVar3 = param_1 + 0x20;
  if ((param_2 + 0x40 <= puVar3 || puVar1 <= param_1 + 0x40) &&
     (0xfe < (uint)((int)param_1 + (0x7f - (int)param_2)))) {
    iVar6 = (int)param_2 * 2;
    do {
      puVar1 = (undefined4 *)(((int)param_1 * 2 + 0xf8) - (int)puVar3);
      uVar4 = puVar1[1];
      *param_2 = *puVar1;
      param_2[1] = uVar4;
      puVar1 = (undefined4 *)((iVar6 + 0xf8) - (int)param_2);
      uVar4 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar4;
      puVar3[0x20] = puVar3[-0x20];
      puVar3[0x21] = puVar3[-0x1f];
      puVar3 = puVar3 + 2;
      param_2[0x40] = *param_2;
      param_2[0x41] = param_2[1];
      param_2 = param_2 + 2;
    } while (param_1 + 0x40 != puVar3);
    return;
  }
  puVar5 = param_1 + -0x20;
  puVar1 = param_1;
  puVar3 = param_2;
  do {
    puVar2 = puVar1 + -2;
    *puVar3 = puVar1[0x1e];
    puVar3[1] = puVar1[0x1f];
    param_1[0x20] = param_2[0x3e];
    uVar4 = param_2[0x3f];
    param_1[0x40] = *param_1;
    param_1[0x41] = param_1[1];
    param_1[0x21] = uVar4;
    param_2 = param_2 + -2;
    puVar3[0x40] = *puVar3;
    puVar3[0x41] = puVar3[1];
    param_1 = param_1 + 2;
    puVar1 = puVar2;
    puVar3 = puVar3 + 2;
  } while (puVar5 != puVar2);
  return;
}


