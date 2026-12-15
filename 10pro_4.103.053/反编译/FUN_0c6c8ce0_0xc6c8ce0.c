// FUN_0c6c8ce0 @ 0xc6c8ce0  (thumb)

void FUN_0c6c8ce0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 4))(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6cd0c,0x2cc6cf4c,0x2cdd1da4,param_2);
    return;
  }
  if ((param_2 == 0xf) &&
     (iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6cd3c,0), iVar2 != 0)) {
    iVar3 = FUN_0c1ff808(iVar2,0x2cc477e0);
    if ((iVar3 != 0) && (iVar3 = FUN_0c200248(), iVar3 != 0)) {
      FUN_0c1feff0(iVar2);
      goto LAB_0c6c8d1a;
    }
    FUN_0c1feff0(iVar2);
  }
  (**(code **)(*(int *)(param_1 + 0x78) + 0x34))(param_2);
  (*pcRam200eb22c)(iVar1);
LAB_0c6c8d1a:
  func_0x0c596e18(auStack_4c,0,0x2c);
  uStack_48 = 0x10002;
  (*pcRam200eae90)(auStack_4c);
  return;
}


