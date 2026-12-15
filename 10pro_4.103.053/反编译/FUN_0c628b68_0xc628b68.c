// FUN_0c628b68 @ 0xc628b68  (thumb)

void FUN_0c628b68(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  int iStack_38;
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdc7498;
  FUN_0ca4ef40(6,0,0x2cc4dd84,0x2cc75950);
  iRam20106118 = FUN_0c626348();
  if (iRam20106118 == 0) {
    uRam20106145 = 0;
    iRam2010611c = iRam20106118;
    iRam2010613c = iRam20106118;
    iRam20106140 = iRam20106118;
    if (iRam20106110 != 0) {
      func_0x0c5972e8();
      iRam20106110 = 0;
    }
    if (iRam20106130 != 0) {
      func_0x0c596b38();
      iRam20106130 = 0;
    }
    uRam20106134 = 0;
    FUN_0c390d98(0xc6274c9,0);
    FUN_0c626360(iRam20106118);
    iRam20106118 = 0;
    return;
  }
  uRam2010612c = 0;
  uRam20106144 = 0;
  if ((param_3 == 0) || (iRam20106138 = param_3, 6 < param_3 - 1U)) {
    iRam20106138 = 1;
  }
  iRam20106110 = param_2;
  if (*(code **)(iRam20106118 + 0x38) != (code *)0x0) {
    iRam2010613c = (**(code **)(iRam20106118 + 0x38))(iRam20106118,0xc627a95,param_2,0);
  }
  if (*(code **)(iRam20106118 + 0x34) != (code *)0x0) {
    iRam20106140 = (**(code **)(iRam20106118 + 0x34))(iRam20106118,0xc62751d,param_2,0);
  }
  uRam20106145 = 1;
  if (iRam20106110 != 0) {
    func_0x0c5972e8();
    iRam2010611c = FUN_0c89472c(iRam20106110);
    FUN_0c895e70(iRam2010611c,0x12);
    FUN_0c895e30(iRam2010611c,1);
    iRam20106128 = iRam20106138 + -1;
    uRam20106124 = 0;
    func_0x0c596e18(auStack_5c,0,0x4c);
    uStack_60 = 0xc628445;
    uStack_58 = 0xc627559;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iStack_38 = iVar1;
      FUN_0c894748(iRam2010611c,&uStack_60);
      iVar1 = iVar2;
    } while (iVar2 != 7);
    FUN_0c899f04(iRam2010611c,1);
    FUN_0c894ae4(iRam2010611c,iRam20106128);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc75b4,0x2cc4dca4);
  return;
}


