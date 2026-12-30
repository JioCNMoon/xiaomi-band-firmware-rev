// FUN_0c3085bc @ 0xc3085bc  (thumb)

void FUN_0c3085bc(int param_1,byte *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(6,0x2c6f28c3);
    FUN_0c30241c(0x2c6f156c,0x541);
  }
  else {
    if (*(int *)(param_1 + 0x78) != 3) {
      FUN_0c06b0e8(6,0x2c6f2908);
      FUN_0c30241c(0x2c6f156c,0x548);
    }
    if (*(int *)(param_2 + 0x24) == 0) {
      FUN_0c30241c(0x2c6f156c,0x54d);
    }
    FUN_0c308538(param_1);
    FUN_0c308588(param_2);
    iVar1 = *(int *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x80) = param_2 + 0x20;
    *(int *)(param_2 + 0x20) = iVar1;
    *(undefined4 **)(param_2 + 0x24) = (undefined4 *)(param_1 + 0x80);
    *(byte **)(iVar1 + 4) = param_2 + 0x20;
    iVar1 = *(int *)(param_2 + 8);
    *(int *)(param_2 + 0x1c) = param_1;
    if ((*(int *)(iVar1 + 0xdc4) == param_1) || (*(int *)(iVar1 + 0xdc8) == param_1)) {
      *param_2 = *param_2 | 4;
      *(int *)(iVar1 + 0xdd4) = *(int *)(iVar1 + 0xdd4) + 1;
      *param_2 = *param_2 & 0xef;
    }
    FUN_0c308538(param_1);
    FUN_0c308564(param_2);
  }
  return;
}


