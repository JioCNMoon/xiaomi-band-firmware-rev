// FUN_0c089dac @ 0xc089dac  (thumb)

void FUN_0c089dac(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  piVar3 = *(int **)(param_1[8] + 0x2c);
  uVar1 = param_1[0x14];
  if (param_1[0x15] == 0) {
    *(uint *)(piVar3[6] + (piVar3[10] - 1U & *param_1) * 4) = uVar1;
  }
  else {
    *(uint *)(param_1[0x15] + 0x50) = uVar1;
  }
  if (param_1[0x14] != 0) {
    uVar1 = param_1[0x15];
    *(uint *)(param_1[0x14] + 0x54) = uVar1;
  }
  puVar2 = (uint *)piVar3[7];
  bVar5 = puVar2 == param_1;
  if (bVar5) {
    puVar2 = (uint *)param_1[0x12];
  }
  if (bVar5) {
    piVar3[7] = (int)puVar2;
  }
  if (param_1[0x13] != 0) {
    uVar1 = param_1[0x12];
    *(uint *)(param_1[0x13] + 0x48) = uVar1;
  }
  if (param_1[0x12] != 0) {
    uVar1 = param_1[0x13];
    *(uint *)(param_1[0x12] + 0x4c) = uVar1;
  }
  puVar2 = (uint *)piVar3[8];
  iVar4 = piVar3[9];
  bVar5 = puVar2 == param_1;
  if (bVar5) {
    puVar2 = (uint *)param_1[0x13];
  }
  if (bVar5) {
    piVar3[8] = (int)puVar2;
  }
  piVar3[9] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    FUN_0c47784c(*piVar3 + 4,piVar3[6],uVar1,puVar2,param_4);
    piVar3[6] = 0;
    piVar3[10] = 0;
  }
  FUN_0c477a4c(param_1 + 0xd);
  FUN_0c477752(*piVar3 + 4,param_1);
  return;
}


