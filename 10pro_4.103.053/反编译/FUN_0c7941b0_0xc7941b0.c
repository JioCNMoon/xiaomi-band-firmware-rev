// FUN_0c7941b0 @ 0xc7941b0  (thumb)

void FUN_0c7941b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c5976f0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95878,0x2cca1904,0x2cde14f8);
    return;
  }
  iVar1 = func_0x0c597298();
  if (iVar1 != 0) {
    iVar2 = func_0x0c596478();
    if (iVar2 != 0) {
      iVar4 = 0;
      do {
        uVar3 = func_0x0c597210(iVar1,iVar4);
        iVar4 = iVar4 + 1;
        func_0x0c5964b8(uVar3,2);
      } while (iVar2 != iVar4);
    }
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    func_0x0c596e18(&uStack_40,0,0x28);
    FUN_0c76cf1c(uVar3,uStack_24,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,
                 uStack_28,uStack_24,uStack_20,uStack_1c,1);
    (*(code *)0x1c064f41)(0xc79416d,200,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc95890,0x2cca1904,0x2cde14f8);
  return;
}


