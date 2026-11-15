// FUN_0c6b3e24 @ 0xc6b3e24  (FUN_0c3a2658)

undefined4 FUN_0c6b3e24(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = param_1[0x41];
    uVar4 = param_1[0x42];
    uVar6 = param_1[0x43];
    param_2[0x33] = param_1[0x40];
    param_2[0x34] = uVar3;
    param_2[0x35] = uVar4;
    param_2[0x36] = uVar6;
    uVar3 = param_1[0x45];
    uVar4 = param_1[0x46];
    uVar6 = param_1[0x47];
    param_2[0x37] = param_1[0x44];
    param_2[0x38] = uVar3;
    param_2[0x39] = uVar4;
    param_2[0x3a] = uVar6;
    uVar3 = param_1[0x49];
    uVar4 = param_1[0x4a];
    uVar6 = param_1[0x4b];
    param_2[0x3b] = param_1[0x48];
    param_2[0x3c] = uVar3;
    param_2[0x3d] = uVar4;
    param_2[0x3e] = uVar6;
    puVar5 = (undefined1 *)((int)param_1 + 0x6f);
    param_2[0x3f] = param_1[0x4c];
    puVar7 = (undefined1 *)((int)param_2 + 0x6f);
    puVar1 = param_1;
    do {
      puVar2 = puVar1 + 1;
      *param_2 = *puVar1;
      param_2[7] = puVar1[7];
      param_2[0xe] = puVar1[0xe];
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *puVar5;
      param_2[0x1e] = puVar1[0x1e];
      param_2[0x25] = puVar1[0x25];
      param_2[0x2c] = puVar1[0x2c];
      param_2[0x15] = puVar1[0x15];
      puVar1 = puVar2;
      param_2 = param_2 + 1;
    } while (puVar2 != param_1 + 7);
    uVar3 = 0;
  }
  return uVar3;
}


