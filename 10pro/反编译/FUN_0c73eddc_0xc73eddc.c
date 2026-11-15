// FUN_0c73eddc @ 0xc73eddc  (FUN_0c3a2658)

void FUN_0c73eddc(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte bVar6;
  
  bVar1 = *param_1;
  if (bVar1 == 1) {
    uVar5 = 3;
    uVar3 = 9;
    bVar6 = 7;
  }
  else {
    if (bVar1 != 2) {
      uVar3 = 2;
      bVar6 = 0;
      goto LAB_0c73edfe;
    }
    uVar5 = 4;
    uVar3 = 10;
    bVar6 = 8;
  }
  if (1 < param_1[1] - 1) {
    uVar3 = uVar5;
    bVar6 = bVar1;
  }
LAB_0c73edfe:
  pbVar4 = (byte *)func_0x0c780c54(uVar3);
  bVar1 = *param_1;
  pbVar4[1] = bVar6;
  *pbVar4 = bVar1;
  if (1 < *param_1 - 1) {
    return;
  }
  bVar1 = param_1[1];
  pbVar4[2] = bVar1;
  if (bVar1 == 1) {
    bVar1 = param_1[4];
    *(undefined2 *)(pbVar4 + 3) = *(undefined2 *)(param_1 + 2);
    pbVar4[5] = bVar1;
    uVar2 = *(undefined2 *)(param_1 + 5);
    pbVar4[8] = param_1[7];
    *(undefined2 *)(pbVar4 + 6) = uVar2;
    if (*param_1 == 2) {
      pbVar4[9] = param_1[8];
    }
  }
  else if (bVar1 == 2) {
    *(undefined4 *)(pbVar4 + 3) = *(undefined4 *)(param_1 + 2);
    *(undefined2 *)(pbVar4 + 7) = *(undefined2 *)(param_1 + 6);
    if (*param_1 == 2) {
      pbVar4[9] = param_1[8];
    }
  }
  else if (*param_1 == 2) {
    pbVar4[3] = param_1[8];
  }
  return;
}


