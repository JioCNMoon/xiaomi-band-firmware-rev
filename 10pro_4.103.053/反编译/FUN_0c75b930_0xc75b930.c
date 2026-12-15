// FUN_0c75b930 @ 0xc75b930  (thumb)

undefined4 FUN_0c75b930(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  
  if (puRam2010d738 != (undefined4 *)0x0) {
    if (puRam2010d738[1] != 0) {
      func_0x0c597748();
      puVar2 = puRam2010d738;
      uVar4 = FUN_0c89e6c8(*puRam2010d738);
      puVar2[1] = uVar4;
    }
    FUN_0c75b600();
    func_0x0c5964b8(puRam2010d738[1],1);
    func_0x0c5964b8(puRam2010d738[1],0x10);
    uVar4 = func_0x0c596100(puRam2010d738[1],0,1);
    uStack_48 = uVar4;
    uVar5 = func_0x0c596100(puRam2010d738[1],0,2);
    uStack_48 = uVar5;
    iVar6 = FUN_0c75b430();
    if (iVar6 == 0) {
      uRam2010d728 = FUN_0ca41974(0x2cc89d94);
      puRam2010d734 = (undefined4 *)0x2010d728;
      iVar6 = FUN_0c75b430();
    }
    else {
      uRam2010d720 = FUN_0ca41974(0x2cc89da8);
      uRam2010d724 = FUN_0ca41974(0x2cc89dbc);
      puRam2010d730 = (undefined4 *)0x2010d720;
      iVar6 = FUN_0c75b430();
    }
    if (iVar6 == 0) {
      uRam200e24cc = *puRam2010d734;
    }
    else {
      uRam200e2494 = *puRam2010d730;
      uRam200e24b0 = puRam2010d730[1];
    }
    uRam2010d72c = FUN_0c889960(puRam2010d738[1]);
    FUN_0c89e70c(puRam2010d738[1],1);
    uVar1 = uRam2010d72c;
    func_0x0c5975c0(uRam2010d72c,0x18,0);
    func_0x0c595bc8(uVar1,0x18,0);
    func_0x0c596f00(uRam2010d72c,8,0);
    func_0x0c596e18(&uStack_48,0,0x28);
    uStack_44 = 0xc75b421;
    uStack_3c = 0xc75b761;
    puStack_34 = &UNK_0c75bda5;
    puStack_40 = &UNK_0c75bb69;
    puStack_30 = &UNK_0c75bd31;
    puStack_2c = &UNK_0c75be19;
    FUN_0c88997c(uRam2010d72c,&uStack_48);
    func_0x0c596078(uRam2010d72c,0xc);
    FUN_0c8899d8(uRam2010d72c);
    func_0x0c595e38(uRam2010d72c,0);
    func_0x0c596248(uRam2010d72c,uVar4,uVar5);
    uVar5 = puRam2010d738[1];
    uVar4 = FUN_0ca41974(0x2cc88fd4);
    puVar2 = puRam2010d738;
    uVar4 = FUN_0c89e6e4(uVar5,uVar4,1,0,0);
    puVar3 = puRam2010d738;
    puVar2[3] = uVar4;
    FUN_0c5f9860(puVar3[3],0xffffff);
    return uRam2010d72c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb080,0x2cc89d10,0x2cc52434);
  return 0;
}


