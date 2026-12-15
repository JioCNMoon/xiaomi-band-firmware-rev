// FUN_0c685b00 @ 0xc685b00  (thumb)

void FUN_0c685b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c685578();
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0c684bc8();
    if ((iVar1 != 0) && (iVar1 = FUN_0c684bd8(), iVar1 != 0)) {
      *(int *)(param_1 + 0x50) = iVar1;
      FUN_0ca4ef40(6,0,0x2cc5cde4,0x2cc606bc,0x2cdcdd10);
    }
    func_0x0c596b90(param_1 + 0x54,0);
    func_0x0c596b90(param_1 + 0x74,0);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x28))();
    func_0x0c596b90(param_1 + 0xd4,uVar2);
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    func_0x0c597080(param_1 + 0x94,param_1 + 0x154);
    func_0x0c597080(param_1 + 0xb4,param_1 + 0x168);
    func_0x0c597080(param_1 + 0xf4,0);
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    func_0x0c597080(param_1 + 0x114,param_1 + 0x174);
    func_0x0c597080(param_1 + 0x134,param_1 + 0x180);
    uVar2 = FUN_0c685578();
    FUN_0c68558c(uVar2,&UNK_0c685cdd,param_1);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x40))(0xe0001,0xc685aa1,param_1,0);
    *(undefined4 *)(param_1 + 0x1ac) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x40))(0xe0002,0xc685ac1,param_1,0);
    *(undefined4 *)(param_1 + 0x1b0) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_1 + 0x50) + 0x40))(0xe0003,0xc685a81,param_1,0);
    *(undefined4 *)(param_1 + 0x10) = 0xc6856f1;
    *(undefined4 *)(param_1 + 0x14) = 0xc685a45;
    *(undefined4 *)(param_1 + 0x1c) = 0xc685a25;
    *(undefined4 *)(param_1 + 0xc) = 0xc6856dd;
    *(undefined4 *)(param_1 + 0x24) = 0xc6859b9;
    *(undefined4 *)(param_1 + 0x28) = 0xc68597d;
    *(undefined4 *)(param_1 + 0x1b4) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = 0xc685705;
    *(undefined4 *)(param_1 + 0x20) = 0xc6859d5;
    *(undefined4 *)(param_1 + 0x2c) = 0xc685945;
    *(undefined4 *)(param_1 + 0x30) = 0xc685935;
    *(undefined4 *)(param_1 + 0x34) = 0xc685925;
    *(undefined4 *)(param_1 + 0x38) = 0xc685915;
    *(undefined4 *)(param_1 + 0x3c) = 0xc685905;
    *(undefined4 *)(param_1 + 0x40) = 0xc6858d1;
    *(undefined4 *)(param_1 + 0x44) = 0xc6858b5;
    *(undefined4 *)(param_1 + 0x48) = 0xc685869;
    *(undefined4 *)(param_1 + 0x4c) = 0xc68581d;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc606bc,0x2cdcdd10);
  return;
}


