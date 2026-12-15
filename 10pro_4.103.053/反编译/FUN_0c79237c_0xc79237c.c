// FUN_0c79237c @ 0xc79237c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c790c74) */

void FUN_0c79237c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  
  uVar2 = FUN_0c790c58();
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  func_0x0c596b90(param_1 + 0x4c,0);
  func_0x0c596b90(param_1 + 0x6c,0);
  func_0x0c596b90(param_1 + 0x8c,0);
  func_0x0c596b70(param_1 + 0xac,param_1 + 0xcc,param_1 + 0x10c,0x40,0x2ccef414);
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9563c,0x2cc946f0,0x2cde1074);
    auStack_20[0] = 0;
  }
  else {
    (**(code **)(iVar4 + 0x1c))(auStack_20,iVar4,0x24,0);
  }
  func_0x0c596b90(param_1 + 0x14c,auStack_20[0]);
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  func_0x0c597080(param_1 + 0x16c,param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x3c4) = 0xffffffff;
  func_0x0c597080(param_1 + 0x3a4,param_1 + 0x3c4);
  func_0x0c596b90(param_1 + 0x54c,0xffffffff);
  *(undefined **)(param_1 + 0xc) = &UNK_0c792859;
  *(undefined **)(param_1 + 0x10) = &UNK_0c792821;
  *(undefined **)(param_1 + 0x14) = &UNK_0c7927e9;
  *(undefined **)(param_1 + 0x18) = &UNK_0c792715;
  *(undefined **)(param_1 + 0x24) = &UNK_0c79252d;
  *(undefined **)(param_1 + 0x30) = &UNK_0c7924fd;
  *(undefined **)(param_1 + 0x34) = &UNK_0c7924e9;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c793071;
  *(undefined **)(param_1 + 0x28) = &UNK_0c79251d;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c79250d;
  *(undefined **)(param_1 + 0x38) = &UNK_0c792b49;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c7924d5;
  iVar4 = *(int *)(param_1 + 0x48);
  *(undefined **)(param_1 + 0x40) = &UNK_0c792ebd;
  *(undefined4 *)(param_1 + 0x44) = 0xc7924c1;
  *(undefined **)(param_1 + 0x20) = &UNK_0c79253d;
  if (iVar4 == 0) {
    uStack_18 = 0x2cde0c38;
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc946f0);
    return;
  }
  if (iVar4 == 0) {
    auStack_20[0] = 0x2cdc42a8;
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    auStack_20[0] = 0x2cdc42a8;
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910);
  }
  else {
    piVar1[2] = (int)&UNK_0c792891;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar3 = *(int *)(iVar4 + 0x10);
    *piVar1 = iVar4 + 0xc;
    piVar1[1] = iVar3;
    **(int **)(iVar4 + 0x10) = (int)piVar1;
    *(int **)(iVar4 + 0x10) = piVar1;
  }
  return;
}


