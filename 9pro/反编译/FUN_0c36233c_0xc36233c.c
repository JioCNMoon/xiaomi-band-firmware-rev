//  @ 0xc36233c  (thumb)

undefined4 FUN_0c36233c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_2 == 0) {
    param_2 = func_0x0c071170(0x30);
    *(int *)(param_2 + 0x14) = param_2 + 0x14;
    *(int *)(param_2 + 0x18) = param_2 + 0x14;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined1 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined2 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    uRam200d59e0 = 0;
    uRam200d59e4 = 0x80000;
    uRam200d59e8 = 0x400000;
    puRam200d59ec = &UNK_0c1ffe8f;
    func_0x0c4349f0(param_2,0x200d59e0,0x10);
  }
  func_0x0c36c558(param_1,param_2);
  uStack_38 = uStack_38 & 0xfffffff8 | 4;
  uVar2 = func_0x0c03ab40(*(int *)(param_1 + 4) + 200,&uStack_38);
  if (uVar2 != 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c67b27d,0x2d,0x2c70d83c,0x2c70d7f9,0x2c5e8ede,0x2c70d7c1);
    func_0x0c064b8a(0x2c6ab055,0x2d,0);
  }
  iVar3 = param_1 + 8;
  func_0x0c368220(iVar3);
  func_0x0c094e58(param_1 + 200);
  func_0x0c094e58(param_1 + 300);
  func_0x0c094e58(param_1 + 400);
  func_0x0c365e8c(iVar3);
  func_0x0c46169c(auStack_48);
  uStack_38 = uVar2;
  uStack_34 = uVar2;
  uStack_30 = uVar2;
  uStack_2c = uVar2;
  uStack_28 = uVar2;
  uStack_24 = uVar2;
  FUN_0c35d0f0(&uStack_38);
  FUN_0c35d0ce(&uStack_38,0x2c6aad0e);
  FUN_0c35d0ce(&uStack_38,0x2c7d104d);
  func_0x0c433618(&uStack_38);
  uVar1 = uStack_38;
  func_0x0c0781a8(auStack_54,uStack_38,uStack_34);
  func_0x0c3650c4(iVar3,uVar1,uVar2,&UNK_0c3e56a1);
  func_0x0c46169c(auStack_48);
  FUN_0c35e5e0(1,0x2c70d873,0x2c70d85d,0x150,0x2c70d85d);
  func_0x0c0761d8(auStack_54);
  FUN_0c35d024(&uStack_38);
  return 1;
}


