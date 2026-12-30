// FUN_0c3418c4 @ 0xc3418c4  (thumb)

undefined4 FUN_0c3418c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fde5e;
LAB_0c3418dc:
      FUN_0c06b0e8(3,uVar2);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x24))(0x2c6fb45e);
    if (iVar1 != 0) {
      uRam200d55cc = *(undefined4 *)(iVar1 + 0x14);
      return 0x200ad658;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      uVar2 = 0x2c6fde83;
      goto LAB_0c3418dc;
    }
  }
  return 0;
}


