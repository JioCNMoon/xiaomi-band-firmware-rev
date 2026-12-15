// miwear_opus2ogg_destroy @ 0xc673190  (thumb)

undefined4 miwear_opus2ogg_destroy(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = FUN_0c672480();
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc5ce30,0x2cc5eb3c,0x2cdccc48);
    return uVar2;
  }
  iVar1 = FUN_0c6704cc();
  if ((iVar1 != 0) && (iVar1 = FUN_0c6704dc(), iVar1 != 0)) {
    *(int *)(param_1 + 0x18) = iVar1;
    FUN_0ca4ef40(6,0,0x2cc5cde4,0x2cc5eb3c,0x2cdccc48);
  }
  func_0x0c596b90(param_1 + 0x1c,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x50))();
  func_0x0c597080(param_1 + 0x3c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x54))();
  func_0x0c597080(param_1 + 0x5c,uVar2);
  uVar2 = FUN_0c8f7330(0xc0001,&UNK_0c673351,param_1,0);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c5f575c(*(int *)(param_1 + 0x18),0xc672205,param_1,uVar2,unaff_r7,in_lr);
    return 1;
  }
  return 0;
}


