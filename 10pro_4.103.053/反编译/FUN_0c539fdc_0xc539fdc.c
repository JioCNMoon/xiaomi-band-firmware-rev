// FUN_0c539fdc @ 0xc539fdc  (thumb)

undefined4 * FUN_0c539fdc(undefined4 *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1c [8];
  
  FUN_0c9b2530();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *param_1 = 0x2cdb486c;
  param_1[10] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  FUN_0c9b60cc(auStack_1c,param_1 + 1);
  iVar3 = FUN_0c9b677c(auStack_1c,0x2012007c);
  FUN_0c9b60ec(auStack_1c);
  if (iVar3 != 0) {
    FUN_0c9b60cc(auStack_1c,param_1 + 1);
    uVar4 = FUN_0c9b67e0(auStack_1c,0x2012007c);
    param_1[0x11] = uVar4;
    FUN_0c9b60ec(auStack_1c);
    uVar2 = (**(code **)(*(int *)param_1[0x11] + 0x1c))();
    *(undefined1 *)((int)param_1 + 0x82) = uVar2;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
    FUN_0c9c1eb8();
  }
  if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
    FUN_0c9c1eb8();
  }
  param_1[0xd] = 0x1000;
  uVar4 = FUN_0c9c1e90(0x1000);
  param_1[8] = uVar4;
  *(undefined1 *)(param_1 + 0x20) = 1;
  bVar1 = *(char *)((int)param_1 + 0x82) != '\0';
  if (bVar1) {
    uVar4 = 0;
    param_1[0xf] = 0;
  }
  else {
    param_1[0xf] = 0x1000;
    uVar4 = FUN_0c9c1e90(0x1000);
  }
  param_1[0xe] = uVar4;
  *(bool *)((int)param_1 + 0x81) = !bVar1;
  return param_1;
}


