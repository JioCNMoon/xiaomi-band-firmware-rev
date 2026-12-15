// FUN_0c7547ec @ 0xc7547ec  (thumb)

void FUN_0c7547ec(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar6;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 *puVar5;
  
  if (puRam2010d384 == (undefined4 *)0x0) {
    puRam2010d384 = (undefined4 *)func_0x0c596910(0xc);
  }
  puVar4 = puRam2010d384;
  uVar2 = FUN_0c7382dc();
  puVar4[2] = uVar2;
  if ((param_2 != 0) && (param_1 != 0)) {
    puVar4 = (undefined4 *)0x2cddaabc;
    iVar6 = 0x200e1bf8;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = FUN_0ca41974(*puVar4);
      *(undefined4 *)(iVar6 + 4) = uVar2;
      puVar1 = puRam2010d384;
      puVar4 = puVar5;
      iVar6 = iVar6 + 0x1c;
    } while (puVar5 != (undefined4 *)0x2cddaae4);
    if (puRam2010d384 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddaa98,0x2cc52d10,0x2cc52434);
      return;
    }
    uVar2 = FUN_0c889960(param_2);
    *puRam2010d384 = uVar2;
    func_0x0c596e18(auStack_48,0,0x28);
    uStack_44 = 0xc754051;
    uStack_40 = 0xc754395;
    uStack_34 = 0xc754605;
    uStack_3c = 0xc754431;
    uStack_30 = 0xc754929;
    puStack_2c = &UNK_0c754b11;
    FUN_0c88997c(uVar2,auStack_48);
    FUN_0c88b598(uVar2,0);
    uVar3 = FUN_0ca41974(0x2cc88e08);
    FUN_0c889fb8(uVar2,uVar3,0,0,0);
    func_0x0c5964b8(uVar2,0x1000);
    func_0x0c596f00(uVar2,8,0);
    func_0x0c595d88(uVar2,0x20,0);
    FUN_0c8899d8(uVar2);
    puVar1[1] = uVar2;
  }
  return;
}


