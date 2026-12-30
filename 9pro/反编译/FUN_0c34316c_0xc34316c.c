// FUN_0c34316c @ 0xc34316c  (thumb)

undefined4 FUN_0c34316c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6ff08f;
LAB_0c343184:
      FUN_0c06b0e8(3,uVar2);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x24))(0x2c6fc01e);
    if (iVar1 != 0) {
      uRam200d5600 = *(undefined4 *)(iVar1 + 0xc);
      return 0x200ad47c;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6ff0b3;
      goto LAB_0c343184;
    }
  }
  return 0;
}


