// daily_fitness_2 @ 0xc7daec4  (thumb)

int daily_fitness_2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_4c;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iRam201121e0;
    if ((iRam201121e0 != 0) && (iVar3 = *(int *)(iRam201121e0 + 4), iVar3 != 0)) {
      uVar4 = (uint)*(byte *)(iVar3 + 0x151);
      if (uVar4 < 5) {
        iStack_4c = (short)(ushort)*(byte *)(iVar3 + 0x151) * 0x38 + 0x1a;
        uVar7 = 0x2cde70c4;
      }
      else {
        uVar7 = 0x2cde70c4;
        FUN_0ca4ef40(4,0,0x2cca27f0,0x2cc946f0,0x2cde70c4,uVar4,0x2cde70c4);
        uVar4 = 0;
        iStack_4c = 0x1a;
      }
      iVar3 = func_0x0c595bb0(param_1);
      func_0x0c596f60(iVar3,0);
      func_0x0c597288(iVar3,0);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
      func_0x0c596078(iVar3,0);
      func_0x0c596248(iVar3,0x118,0x88);
      uVar1 = func_0x0c597170(iVar3);
      FUN_0c909364(uVar1,0x20119f8c,0xff,0);
      func_0x0c5966a0(uVar1,0xffffff,0);
      func_0x0c596288(uVar1,0xf0,0);
      func_0x0c596ca0(uVar1,3);
      uVar2 = FUN_0ca41974(0x2cca2810);
      func_0x0c595c20(uVar1,uVar2);
      func_0x0c597290(uVar1,1,0);
      uVar2 = func_0x0c5965a8(iVar3);
      func_0x0c5963e8(uVar2,0x2cca2820);
      func_0x0c596cf0(uVar2,2);
      func_0x0c595e50(uVar2,0xc7dae85,7,0);
      func_0x0c596ac8(uVar2,uVar1,0x14,8,0);
      uVar1 = func_0x0c597170(iVar3);
      FUN_0c909364(uVar1,0x20119f8c,0xff,0);
      func_0x0c596288(uVar1,0x118,0);
      func_0x0c596ca0(uVar1,3);
      switch(uVar4) {
      case 1:
        uVar2 = FUN_0ca41974(0x2cc94b80);
        func_0x0c595c20(uVar1,uVar2);
        func_0x0c5966a0(uVar1,0xffee);
        break;
      case 2:
        uVar2 = FUN_0ca41974(0x2cc94b68);
        func_0x0c595c20(uVar1,uVar2);
        func_0x0c5966a0(uVar1,0xb3ff1b,0);
        break;
      case 3:
        uVar2 = FUN_0ca41974(0x2cc94b50);
        func_0x0c595c20(uVar1,uVar2);
        func_0x0c5966a0(uVar1,0xff7230,0);
        break;
      case 4:
        uVar2 = FUN_0ca41974(0x2cc94b30);
        func_0x0c595c20(uVar1,uVar2);
        uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x5d);
        func_0x0c5966a0(uVar1,uStack_30,0);
        break;
      default:
        uVar2 = FUN_0ca41974(0x2cc94b98);
        func_0x0c595c20(uVar1,uVar2);
        func_0x0c5966a0(uVar1,0x2db2ff,0);
      }
      func_0x0c597290(uVar1,1,0,0x36);
      uVar1 = func_0x0c595bb0(iVar3);
      FUN_0c909258();
      func_0x0c596248(uVar1,0x128,0x1e);
      func_0x0c5963b0(uVar1,1,0);
      func_0x0c597238(uVar1,10,0);
      func_0x0c596f60(uVar1,0);
      func_0x0c596128(uVar1,0);
      func_0x0c597180(uVar1,4,0);
      func_0x0c5964b8(uVar1,0x12);
      uVar6 = 0;
      puVar5 = (uint *)0x2cde70b0;
      do {
        while( true ) {
          uVar2 = func_0x0c595bb0(uVar1);
          FUN_0c909258();
          func_0x0c596248(uVar2,0x200007d1,0x20000064);
          func_0x0c5977c0(uVar2,1);
          func_0x0c597238(uVar2,2,0);
          uStack_2c = *puVar5 & 0xffffff;
          func_0x0c5964d0(uVar2,uStack_2c,0);
          if (uVar4 == uVar6) break;
          uVar6 = uVar6 + 1;
          func_0x0c596f60(uVar2,0x4c,0);
          puVar5 = puVar5 + 1;
          if (uVar6 == 5) goto LAB_0c7db0f4;
        }
        func_0x0c596f60(uVar2,0xff,0);
        uVar6 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 != 4);
LAB_0c7db0f4:
      func_0x0c597290(uVar1,1,0,0x6c);
      uVar1 = func_0x0c5965a8(iVar3);
      func_0x0c5963e8(uVar1,0x2cca2ea0);
      func_0x0c597290(uVar1,1,iStack_4c,0x76);
      FUN_0ca4ef40(6,0,0x2cca28a4,0x2cc946f0,uVar7,uVar4);
    }
  }
  return iVar3;
}


