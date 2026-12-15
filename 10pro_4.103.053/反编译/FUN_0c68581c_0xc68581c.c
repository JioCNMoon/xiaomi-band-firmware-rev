// FUN_0c68581c @ 0xc68581c  (thumb)

int FUN_0c68581c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    return param_1 + 0x134;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    FUN_0ca57f88();
    iVar1 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x17c) = 0;
  }
  iVar1 = (**(code **)(iVar1 + 0x34))(param_1 + 0x17c);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x17c);
  }
  *(int *)(param_1 + 0x180) = iVar1;
  *(undefined4 *)(param_1 + 0x184) = uVar2;
  func_0x0c5966c8(param_1 + 0x134);
  return param_1 + 0x134;
}


