// FUN_0c341ff8 @ 0xc341ff8  (thumb)

undefined4 FUN_0c341ff8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fe31a;
LAB_0c342010:
      FUN_0c06b0e8(3,uVar2);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x24))(0x2c6fb45e);
    if (iVar1 != 0) {
      uRam200d5620 = *(undefined4 *)(iVar1 + 0x18);
      return 0x200ad688;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fe33f;
      goto LAB_0c342010;
    }
  }
  return 0;
}


