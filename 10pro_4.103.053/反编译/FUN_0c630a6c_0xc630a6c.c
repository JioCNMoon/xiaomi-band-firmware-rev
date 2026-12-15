// FUN_0c630a6c @ 0xc630a6c  (thumb)

undefined4 FUN_0c630a6c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (puRam201066f4 == (undefined4 *)0x0) {
    puRam201066f4 = (undefined4 *)func_0x0c596910(0x40);
    if (puRam201066f4 == (undefined4 *)0x0) {
      uVar6 = FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7f9c);
      return uVar6;
    }
  }
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    uVar6 = FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7f9c);
    return uVar6;
  }
  iVar3 = FUN_0c633804();
  if (iVar3 == 0) {
    uVar6 = FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7f9c);
  }
  else {
    (**(code **)(iVar3 + 0x48))(iVar3,1);
    puVar4 = puRam201066f4;
    uVar6 = *(undefined4 *)(iVar2 + 0xd4);
    puRam201066f4[0xc] = *(undefined4 *)(iVar2 + 0xd0);
    puVar4[0xd] = uVar6;
    *(undefined1 *)(puVar4 + 0xe) = *(undefined1 *)(iVar2 + 0xd8);
    *(undefined1 *)((int)puVar4 + 0x39) = *(undefined1 *)(iVar2 + 0xd9);
    *(undefined1 *)((int)puVar4 + 0x3a) = *(undefined1 *)(iVar2 + 0xda);
    func_0x0c596f60(param_1,0xff,0);
    func_0x0c595d88(param_1,0x71,0);
    uVar6 = FUN_0ca41974(0x2cc4f7b4);
    uVar6 = FUN_0c5f96d8(param_1,uVar6,1,0,0);
    func_0x0c595e50(uVar6,0xc6301e5,7,0);
    uRam200d9988 = FUN_0ca41974(0x2cc4f7d4);
    uVar6 = puRam201066f4[0xc];
    uVar7 = puRam201066f4[0xd];
    iVar2 = FUN_0ca9d904(uVar6,uVar7,0,0x40320000);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9d918(uVar6,uVar7,0,0x40400000);
      if (iVar2 == 0) {
        FUN_0ca46938(0x201066e4,0x10,0x2cc4f634);
        uRam200d999c = 0x201066e4;
      }
      else {
        uRam200d999c = FUN_0ca41974(0x2cc4f61c);
      }
    }
    else {
      uRam200d999c = FUN_0ca41974(0x2cc4f604);
    }
    uRam200d99a0 = FUN_0ca41974(0x2cc4f7f0);
    uRam200d99b0 = FUN_0ca41974(0x2cc4f808);
    iVar2 = 0;
    puVar4 = (undefined4 *)0x200d9984;
LAB_0c630b4e:
    while( true ) {
      uVar6 = FUN_0c5f6ed4(param_1);
      *puVar4 = uVar6;
      func_0x0c596248(uVar6,puVar4[3],puVar4[4]);
      if (iVar2 == 1) break;
      FUN_0c5f6f20(*puVar4,0,puVar4[1],puVar4[2],0,0,0);
      if (iVar2 != 0) goto LAB_0c630b82;
      func_0x0c596ac8(uRam200d9984,param_1,2,0,0x38);
      iVar2 = 1;
      puVar4 = puVar4 + 5;
    }
    FUN_0c5f7ad4(uRam200d9998,0);
    FUN_0c5f6f20(*puVar4,0,puVar4[1],puVar4[2],0,0,0);
LAB_0c630b82:
    func_0x0c596ac8(*puVar4,puVar4[-5],0xe,0,8);
    uVar6 = uRam200d9984;
    if (iVar2 != 2) {
      iVar2 = 2;
      puVar4 = puVar4 + 5;
      goto LAB_0c630b4e;
    }
    uVar7 = FUN_0c5f77ac(uRam200d9984);
    func_0x0c595b38(uVar7,1,0);
    puVar4 = puRam201066f4;
    uVar6 = func_0x0c5965a8(uVar6);
    puVar1 = puRam201066f4;
    *puVar4 = uVar6;
    func_0x0c596cf0(*puVar1,2);
    func_0x0c595e50(*puRam201066f4,0xc6309c1,7,0);
    func_0x0c597290(*puRam201066f4,8,0xfffffff6,0);
    uVar6 = uRam200d9998;
    uVar7 = FUN_0c5f779c(uRam200d9998);
    func_0x0c596248(uVar7,uRam200d99a4,uRam200d99a8);
    func_0x0c597290(uVar7,9,0);
    uVar7 = FUN_0c5f77ac(uVar6);
    func_0x0c595b38(uVar7,2,0);
    func_0x0c597290(uVar7,5,0,0xffffffe4);
    uVar7 = FUN_0c5f78a4(uVar6);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c597290(uVar7,1,0xc,0x10);
    FUN_0c909364(uVar7,0x20119ea8,0xff,0);
    func_0x0c596868(uVar7,0xff,0);
    func_0x0c5966a0(uVar7,0x999999,0);
    puVar4 = puRam201066f4;
    uVar7 = func_0x0c5965a8(uVar6);
    puVar1 = puRam201066f4;
    puVar4[2] = uVar7;
    func_0x0c5963e8(puVar1[2],0x2cc4f828);
    FUN_0c6304c0(puRam201066f4[2],0xc63044d);
    func_0x0c597290(puRam201066f4[2],4,10,0xfffffff2);
    puVar4 = puRam201066f4;
    uVar6 = func_0x0c5965a8(uVar6);
    puVar1 = puRam201066f4;
    puVar4[3] = uVar6;
    func_0x0c5963e8(puVar1[3],0x2cc4f84c);
    FUN_0c6304c0(puRam201066f4[3],0xc6303d9);
    func_0x0c597290(puRam201066f4[3],6,0xfffffff6,0xfffffff2);
    uVar6 = uRam200d99ac;
    uVar7 = FUN_0c5f77ac(uRam200d99ac);
    func_0x0c595b38(uVar7,1,0);
    puVar4 = puRam201066f4;
    uVar6 = func_0x0c5965a8(uVar6);
    puVar1 = puRam201066f4;
    puVar4[1] = uVar6;
    func_0x0c596cf0(puVar1[1],2);
    func_0x0c595e50(puRam201066f4[1],0xc630909,7,0);
    func_0x0c597290(puRam201066f4[1],8,0xfffffff6,0);
    FUN_0c630218();
    FUN_0c63055c();
    uVar6 = (**(code **)(iVar3 + 0xa8))(iVar3,0xc630769,param_1,0);
    puVar4 = puRam201066f4;
    if (puRam201066f4[4] == 0) {
      *(undefined1 *)(puRam201066f4 + 5) = 0;
      iVar2 = FUN_0ca57fd4(0x60);
      puVar4[4] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0c9012d4();
        iVar3 = puRam201066f4[4];
        *(undefined4 *)(iVar3 + 0x30) = 8;
        *(int *)(iVar3 + 0x10) = iVar2 + 8;
        *(int *)(iVar3 + 4) = iVar2;
        *(undefined1 *)(iVar3 + 8) = 0xd;
        piVar5 = *(int **)(iVar2 + 0xc);
        *(int **)(iVar3 + 0x14) = piVar5;
        *piVar5 = iVar3 + 0x10;
        *(int *)(iVar2 + 0xc) = iVar3 + 0x10;
        *(undefined8 *)(iVar3 + 0x28) = 0;
        *(undefined8 *)(iVar3 + 0x48) = 0;
        *(undefined8 *)(iVar3 + 0x50) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        return 0;
      }
      uVar6 = FUN_0ca4ef40(3,0,0x2cc4f42c,0x2cc4e0d8,0x2cdc7f9c);
    }
  }
  return uVar6;
}


