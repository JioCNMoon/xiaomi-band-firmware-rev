// nxp_sn100_data_dump @ 0xc061460  (thumb)

undefined4 nxp_sn100_data_dump(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  
  if ((*pbRam200b6750 & 0x32) == 2) {
    iVar2 = (**(code **)(pbRam200b6750 + 0xa4))();
    if (iVar2 == 0) {
      (**(code **)(pbRam200b6750 + 0xa8))(4);
      func_0x0c049d4c(20000);
      sVar4 = 0x29;
      while ((sVar4 = sVar4 + -1, sVar4 != 0 && (iVar2 = FUN_0c05dc98(), iVar2 != 0))) {
        func_0x0c06e82c(100000);
      }
      FUN_0c05dcdc();
      (**(code **)(pbRam200b6750 + 0xa8))(0);
      return 0;
    }
    uVar1 = 3;
    uVar3 = 0x2c5e1d5c;
  }
  else {
    uVar1 = 7;
    uVar3 = 0x2c5e1d34;
  }
  func_0x0c06b0e8(uVar1,uVar3,0x2c5e2ef5);
  return 0xffffffff;
}


