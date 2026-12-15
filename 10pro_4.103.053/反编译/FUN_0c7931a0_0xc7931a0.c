// FUN_0c7931a0 @ 0xc7931a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c790c74) */

void FUN_0c7931a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_0c790c58();
  *(undefined **)(param_1 + 0xc) = &UNK_0c7934c5;
  *(undefined4 *)(param_1 + 0x10) = 0xc793169;
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  func_0x0c596b90(param_1 + 0x6c,0,&UNK_0c7934c5,0xc793169,param_4);
  func_0x0c597080(param_1 + 0x8c,0);
  func_0x0c596b90(param_1 + 0xac,0);
  *(undefined **)(param_1 + 0x14) = &UNK_0c79343d;
  *(undefined **)(param_1 + 0x18) = &UNK_0c793429;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c793549;
  *(undefined **)(param_1 + 0x20) = &UNK_0c793345;
  *(undefined **)(param_1 + 0x30) = &UNK_0c793801;
  *(undefined **)(param_1 + 0x34) = &UNK_0c79379d;
  *(undefined **)(param_1 + 0x24) = &UNK_0c7939d1;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c7938d1;
  *(undefined **)(param_1 + 0x40) = &UNK_0c7932e5;
  *(undefined **)(param_1 + 0x44) = &UNK_0c7933dd;
  *(undefined **)(param_1 + 0x38) = &UNK_0c793725;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c793649;
  *(undefined **)(param_1 + 0x50) = &UNK_0c793895;
  *(undefined **)(param_1 + 0x54) = &UNK_0c793859;
  *(undefined **)(param_1 + 0x48) = &UNK_0c793391;
  *(undefined4 *)(param_1 + 0x4c) = 0xc793299;
  *(undefined **)(param_1 + 0x58) = &UNK_0c79369d;
  *(undefined **)(param_1 + 0x5c) = &UNK_0c793585;
  iVar3 = *(int *)(param_1 + 0x68);
  *(undefined **)(param_1 + 0x60) = &UNK_0c793489;
  *(undefined **)(param_1 + 100) = &UNK_0c793451;
  *(undefined **)(param_1 + 0x28) = &UNK_0c793919;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc946f0,0x2cde0c38);
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = (int)&UNK_0c7934fd;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar3 + 0x10);
    *piVar1 = iVar3 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar3 + 0x10) = (int)piVar1;
    *(int **)(iVar3 + 0x10) = piVar1;
  }
  return;
}


