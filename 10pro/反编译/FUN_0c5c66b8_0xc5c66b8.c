// FUN_0c5c66b8 @ 0xc5c66b8  (thumb)

undefined4 * FUN_0c5c66b8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c5cd800();
  *param_1 = 0x2cd40bc8;
  FUN_0c130d20(6,0x2cbf1884);
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  puRam20121104 = (undefined4 *)FUN_0c5cc430();
  (*(code *)*puRam20121104)();
  puRam20121100 = (undefined4 *)FUN_0c5cc660();
  (*(code *)*puRam20121100)();
  piVar1 = (int *)FUN_0c5cd798();
  param_1[1] = piVar1;
  (**(code **)(*piVar1 + 0x30))(piVar1,param_1);
  iVar2 = FUN_0c689664(0x14);
  if (iVar2 != 0) {
    FUN_0c5c57e8(iVar2,param_1[1]);
  }
  param_1[2] = iVar2;
  puVar3 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x2cd40a60;
    puVar3[1] = param_1;
  }
  param_1[4] = puVar3;
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    *puVar3 = 0x2cd40a9c;
    puVar3[1] = param_1;
    puVar3[2] = uVar4;
  }
  param_1[5] = puVar3;
  puVar3 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    puVar3[2] = param_1[2];
    puVar3[3] = uVar4;
    *puVar3 = 0x2cd40ad8;
    puVar3[1] = param_1;
    puVar3[4] = 0;
    puVar3[5] = 0;
  }
  param_1[6] = puVar3;
  puVar3 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = param_1[1];
    puVar3[3] = 0;
    *puVar3 = 0x2cd40b14;
    puVar3[1] = param_1;
  }
  param_1[7] = puVar3;
  puVar3 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = param_1[1];
    puVar3[2] = param_1[3];
    puVar3[3] = uVar4;
    *puVar3 = 0x2cd40b50;
    puVar3[1] = param_1;
    puVar3[4] = 0;
  }
  param_1[8] = puVar3;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x2cd40b8c;
    puVar3[1] = param_1;
  }
  param_1[9] = puVar3;
  param_1[10] = param_1[4];
  return param_1;
}


