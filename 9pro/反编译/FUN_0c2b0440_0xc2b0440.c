// FUN_0c2b0440 @ 0xc2b0440  (thumb)

void FUN_0c2b0440(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x12) {
    uVar2 = (**(code **)(iRam200a1d40 + 0xc))();
    iVar1 = FUN_0c1c073c(uVar2,0);
    if (iVar1 != 0) {
      FUN_0c1c2cf2();
      FUN_0c2a5c64();
    }
    FUN_0c06b0e8(6,0x2c6d4059,0x2c6d2b51,0x2c6d4a05);
    FUN_0c2b03bc(iVar1);
  }
  else if ((param_2 == 0x15) && (cRam200cf2d1 == '\0')) {
    uVar2 = (**(code **)(iRam200a1d40 + 0xc))();
    reduce_brightness(&UNK_0c3304b1,uVar2);
  }
  return;
}


