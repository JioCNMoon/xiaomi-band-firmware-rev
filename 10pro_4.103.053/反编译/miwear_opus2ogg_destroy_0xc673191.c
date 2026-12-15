// miwear_opus2ogg_destroy @ 0xc673191  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_opus2ogg_destroy(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  iVar1 = func_0x0c672480();
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (iVar1 == 0) {
    uVar2 = func_0x0ca4ef40(3,0,_DAT_0c67323c,_DAT_0c673234,_DAT_0c673230);
    return uVar2;
  }
  iVar1 = func_0x0c6704cc();
  if ((iVar1 != 0) && (iVar1 = func_0x0c6704dc(), uVar2 = _DAT_0c673230, iVar1 != 0)) {
    *(int *)(param_1 + 0x18) = iVar1;
    func_0x0ca4ef40(6,0,_DAT_0c673238,_DAT_0c673234,uVar2);
  }
  func_0x0c596b90(param_1 + 0x1c,0);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x50))();
  func_0x0c597080(param_1 + 0x3c,uVar2);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0x54))();
  func_0x0c597080(param_1 + 0x5c,uVar2);
  uVar2 = func_0x0c8f7330(_DAT_0c67322c,_DAT_0c673228,param_1,0);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  func_0x0c5f575c(*(int *)(param_1 + 0x18),_DAT_0c6725bc,param_1,uVar2,unaff_r7,unaff_lr);
  return 1;
}


