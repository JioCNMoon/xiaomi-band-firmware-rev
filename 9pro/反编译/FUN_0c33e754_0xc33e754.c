// FUN_0c33e754 @ 0xc33e754  (thumb)

undefined4 FUN_0c33e754(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fb438;
LAB_0c33e76c:
      FUN_0c06b0e8(3,uVar2);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x24))(0x2c6fb45e);
    if (iVar1 != 0) {
      uRam200d5594 = *(undefined4 *)(iVar1 + 0xc);
      return 0x200ad3a0;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fb463;
      goto LAB_0c33e76c;
    }
  }
  return 0;
}


