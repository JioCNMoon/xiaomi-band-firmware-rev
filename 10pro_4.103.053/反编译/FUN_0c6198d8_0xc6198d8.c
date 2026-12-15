// FUN_0c6198d8 @ 0xc6198d8  (thumb)

void FUN_0c6198d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = (**(code **)(*(int *)(iVar3 + 0xb0) + 0x94))();
  if (iVar1 == 2) {
    if (*(int *)(iVar3 + 0x3dc) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar3 + 0x3dc) = 0;
    }
    if (*(int *)(iVar3 + 0x3e0) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar3 + 0x3e0) = 0;
    }
    *(undefined1 *)(iVar3 + 0x1c8) = 3;
    func_0x0c596140(iVar3 + 0x114,iVar3 + 0x1c8);
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0x44))();
    iVar1 = FUN_0c8fc9ec();
    if (iVar1 != 1) {
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d4 = 0;
      uStack_d8 = 0x2cbc4d90;
      FUN_0c8fb0e8(&uStack_e4);
    }
    if ((*(int *)(iVar3 + 0x3e4) != 0) && (*(int *)(iVar3 + 1000) != 0)) {
      FUN_0c35037c();
      *(undefined4 *)(iVar3 + 1000) = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc4bb58,0x2cc4a27c,0x2cdc6cc0);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e4 = 0x90007;
    uStack_e0 = CONCAT31(uStack_e0._1_3_,7);
    uStack_d8 = CONCAT22(uStack_d8._2_2_,0x101);
    FUN_0c8ee76c(&uStack_e4,0);
    return;
  }
  if ((iVar1 == 1) && (**(int **)(iVar3 + 0x3dc) != 2000)) {
    func_0x0c596bf0(*(int **)(iVar3 + 0x3dc),2000);
    *(undefined1 *)(iVar3 + 0x1c8) = 2;
    func_0x0c596140(iVar3 + 0x114,iVar3 + 0x1c8);
    if (*(int *)(iVar3 + 0x3e0) == 0) {
      uVar2 = func_0x0c596ed8(&UNK_0c61a235,40000,iVar3);
      *(undefined4 *)(iVar3 + 0x3e0) = uVar2;
      (*(code *)0x1c065045)(uVar2,1);
      return;
    }
  }
  return;
}


