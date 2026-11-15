// FUN_0c323810 @ 0xc323810  (FUN_0c3a2658)

void FUN_0c323810(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = is_integer();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb5fedc);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0c323734();
    return;
  }
  func_0x0c130d20(6,0x2cb5ff00);
  uVar2 = func_0x0c322db0();
  uVar3 = func_0x0c31d090();
  FUN_unresolved(0x39395ac5,0x2cb5ff24,uVar2,0,uVar3,0,0,0);
  func_0x0c0e78f0(0x200ca948);
  iVar1 = 0;
  while (((*(code **)(param_1 + 0x78) != (code *)0x0 &&
          (iVar4 = (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x7c)), iVar4 != 0)) ||
         ((*(code **)(param_1 + 0x80) != (code *)0x0 &&
          (iVar4 = (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 0x84)), iVar4 != 0))))) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 3) {
      is_long();
      func_0x0c130d20(3,0x2cb5ffbc);
      func_0x0c130d20(3,0x2cb5fff0,3);
      func_0x0c130d20(3,0x2cb5ffbc);
      uVar2 = func_0x0c322db0();
      FUN_unresolved(0x39395e47,0x2cb60028,uVar2,3);
LAB_0c3238a4:
      func_0x0c0e79b4(0x200ca948);
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_0c323734();
      return;
    }
  }
  func_0x0c130d20(6,0x2cb6004c);
  if (*(code **)(param_1 + 0x88) != (code *)0x0) {
    (**(code **)(param_1 + 0x88))(0,*(undefined4 *)(param_1 + 0x8c));
  }
  if (*(code **)(param_1 + 0x90) != (code *)0x0) {
    (**(code **)(param_1 + 0x90))(0,*(undefined4 *)(param_1 + 0x94));
  }
  is_long();
  func_0x0c130d20(6,0x2cb5ff84);
  func_0x0c0e8180(1);
  func_0x0c1661ec();
  goto LAB_0c3238a4;
}


