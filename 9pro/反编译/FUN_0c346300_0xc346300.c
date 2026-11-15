//  @ 0xc346300  (thumb)

undefined4 FUN_0c346300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = (**(code **)(iRam200d55ec + 0x38))(uRam200d55e4,0);
  if (iVar1 < 1) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c701744,0x2c70525c,iVar1);
    }
  }
  else {
    iVar2 = func_0x0c071170(iVar1 * 0xf0);
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c701762);
      }
    }
    else {
      iVar3 = (**(code **)(iRam200d55ec + 0x38))(uRam200d55e4,iVar2,iVar1);
      iVar1 = iVar2;
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          uVar5 = FUN_0c3451e0(iVar1);
          func_0x0c06b0e8(7,0x2c701794,0x2c70525c,iVar6,uVar5,iVar1 + 8,
                          *(undefined4 *)(iVar1 + 0x4c));
        }
        iVar1 = iVar1 + 0xf0;
      }
      func_0x0c070790(iVar2);
    }
  }
  return 0;
}


