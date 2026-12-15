// FUN_0c815fa4 @ 0xc815fa4  (thumb)

undefined4 * FUN_0c815fa4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c817234();
  *param_1 = 0x2cdeb934;
  FUN_0ca4ef40(6,0,0x2ccadee4,0x2ccc1534,0x2ccadf08);
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  puRam201150d0 = (undefined4 *)FUN_0c816274();
  (*(code *)*puRam201150d0)();
  piVar1 = (int *)FUN_0c8171cc();
  param_1[1] = piVar1;
  (**(code **)(*piVar1 + 0x30))(piVar1,param_1);
  iVar2 = FUN_0c9c1e5c(0x14);
  if (iVar2 != 0) {
    FUN_0c814fa0(iVar2,param_1[1]);
  }
  param_1[2] = iVar2;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x2cdeb7c8;
    puVar3[1] = param_1;
  }
  param_1[4] = puVar3;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    *puVar3 = 0x2cdeb804;
    puVar3[1] = param_1;
    puVar3[2] = uVar4;
  }
  param_1[5] = puVar3;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    puVar3[2] = param_1[2];
    puVar3[3] = uVar4;
    *puVar3 = 0x2cdeb840;
    puVar3[1] = param_1;
    puVar3[4] = 0;
  }
  param_1[6] = puVar3;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = param_1[1];
    puVar3[3] = 0;
    *puVar3 = 0x2cdeb880;
    puVar3[1] = param_1;
  }
  param_1[7] = puVar3;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    puVar3[2] = param_1[3];
    puVar3[3] = uVar4;
    *puVar3 = 0x2cdeb8bc;
    puVar3[1] = param_1;
    puVar3[4] = 0;
  }
  param_1[8] = puVar3;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x2cdeb8f8;
    puVar3[1] = param_1;
  }
  param_1[9] = puVar3;
  param_1[10] = param_1[4];
  return param_1;
}


