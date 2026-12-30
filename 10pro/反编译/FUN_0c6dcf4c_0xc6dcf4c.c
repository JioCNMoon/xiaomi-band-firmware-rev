// FUN_0c6dcf4c @ 0xc6dcf4c  (thumb)

void FUN_0c6dcf4c(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)param_1[param_3 * 2 + 4];
  if ((int)((*param_1 >> (param_3 & 0xff)) << 0x1f) < 0) {
    do {
      if (*(uint *)(param_2 + 4) <= puVar2[1]) break;
      puVar2 = (uint *)puVar2[3];
    } while (param_1 + param_3 * 2 + 1 != puVar2);
    uVar1 = puVar2[2];
    *(uint *)(param_2 + 8) = uVar1;
    *(uint **)(param_2 + 0xc) = puVar2;
    *(uint *)(uVar1 + 0xc) = param_2;
    puVar2[2] = param_2;
  }
  else {
    *param_1 = 1 << (param_3 & 0xff) | *param_1;
    *(uint **)(param_2 + 8) = param_1 + param_3 * 2 + 1;
    *(uint **)(param_2 + 0xc) = puVar2;
    *(uint *)(param_1[param_3 * 2 + 4] + 8) = param_2;
    param_1[param_3 * 2 + 4] = param_2;
  }
  return;
}


