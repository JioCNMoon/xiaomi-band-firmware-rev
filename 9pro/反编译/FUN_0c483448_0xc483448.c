// FUN_0c483448 @ 0xc483448  (thumb)

void FUN_0c483448(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte abStack_a0 [4];
  byte bStack_9c;
  byte bStack_9b;
  byte bStack_9a;
  char cStack_99;
  undefined1 auStack_98 [132];
  
  abStack_a0[0] = *param_3;
  abStack_a0[1] = *param_3 << 7 | param_3[1] >> 1;
  abStack_a0[2] = param_3[1] << 6 | param_3[2] >> 2;
  bStack_9c = param_3[3] << 4 | param_3[4] >> 4;
  bStack_9a = param_3[5] << 2 | param_3[6] >> 6;
  cStack_99 = param_3[6] << 1;
  iVar1 = 0;
  bStack_9b = param_3[4] << 3 | param_3[5] >> 5;
  abStack_a0[3] = param_3[2] << 5 | param_3[3] >> 3;
  pbVar2 = abStack_a0;
  do {
    iVar1 = iVar1 + 1;
    *pbVar2 = *(byte *)((*pbVar2 >> 1) + 0x2c79f0ff);
    pbVar2 = pbVar2 + 1;
  } while (iVar1 != 8);
  lv_gradient_get(auStack_98);
  FUN_0c0bce44(auStack_98,abStack_a0);
  FUN_0c0bd2dc(auStack_98,param_1,param_2);
  return;
}


