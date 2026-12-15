// FUN_0c7d8950 @ 0xc7d8950  (thumb)

void FUN_0c7d8950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if ((param_1 != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
    func_0x0c597748(param_1);
  }
  FUN_0c8abb98(1);
  if ((iRam201121cc != 0) && (iVar1 = *(int *)(iRam201121cc + 0x1c), iVar1 != 0)) {
    pcVar3 = *(code **)(iVar1 + 0x14);
    uVar2 = FUN_0c76a678(*(undefined4 *)(iRam201121cc + 0x14));
    (*pcVar3)(iVar1,uVar2);
    (**(code **)(*(int *)(iRam201121cc + 0x1c) + 0x18))(*(int *)(iRam201121cc + 0x1c),0);
    iVar1 = (**(code **)(iRam200eade4 + 0x54))(0x1d0000,3);
    if (iVar1 == 0) {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x1d0001;
      (*pcRam200eae90)(auStack_44);
      uStack_40 = CONCAT22(uStack_40._2_2_,5);
      (*pcRam200eae90)(auStack_44);
      return;
    }
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(0x1d,(undefined2)uStack_40);
    (*pcRam200eae9c)(auStack_44);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2958,0x2cc946f0,0x2cde6eb0);
  return;
}


