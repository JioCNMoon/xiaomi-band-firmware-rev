// miwear_app_notifications_switch_2 @ 0xc801164  (thumb)

void miwear_app_notifications_switch_2(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  if (puRam2011411c[0x2b] != 0) {
    func_0x0c596ec8();
    puRam2011411c[0x2b] = 0;
  }
  if (puRam2011411c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea774);
  }
  else {
    if (puRam2011411c[0x11] != 0) {
      func_0x0c597748();
    }
    puVar5 = puRam2011411c;
    uVar2 = *puRam2011411c;
    puRam2011411c[0x11] = 0;
    uVar2 = FUN_0c89e6c8(uVar2);
    puVar1 = puRam2011411c;
    puVar5[0x11] = uVar2;
    FUN_0c8ab450(*puVar1,1);
    uVar6 = puRam2011411c[0x11];
    uVar2 = FUN_0ca41974(0x2ccaa7ac);
    FUN_0c89e6e4(uVar6,uVar2,1,0,0);
    FUN_0c800c9c(puRam2011411c[0x11]);
    func_0x0c596e18(auStack_a0,0,0x40);
    func_0x0c596e18(auStack_60,0,0x40);
    (**(code **)(puRam2011411c[0x2e] + 0x5c))(puRam2011411c[0x2e],auStack_a0,0x40,auStack_60,0x40);
    uVar2 = func_0x0c595bb0(puRam2011411c[0x11]);
    func_0x0c596248(uVar2,0x130,0x58);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c597208(uVar2,0,0);
    func_0x0c597288(uVar2,0,0);
    func_0x0c597290(uVar2,1,0x10,0x48);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c5964b8(uVar2,0x10);
    uVar6 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar6,0x130,0x200007d1);
    func_0x0c596930(uVar6,0x20114110,0);
    uVar3 = FUN_0ca41974(uRam2cdc3dbc);
    func_0x0c595c20(uVar6,uVar3);
    func_0x0c597290(uVar6,1,0,0);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596930(uVar3,0x20114104,0);
    func_0x0c596248(uVar3,0x130,0x200007d1);
    func_0x0c595c20(uVar3,auStack_a0);
    func_0x0c596ac8(uVar3,uVar6,0xd,0,4);
    uVar6 = func_0x0c595bb0(puRam2011411c[0x11]);
    func_0x0c596248(uVar6,0x130,0x200007d1);
    func_0x0c596f60(uVar6,0,0);
    func_0x0c597208(uVar6,0,0);
    func_0x0c596ac8(uVar6,uVar2,0xd,0,0x10);
    func_0x0c5975c0(uVar6,0,0);
    func_0x0c595bc8(uVar6,0,0);
    func_0x0c596568(uVar6,0,0);
    func_0x0c595d88(uVar6,0,0);
    func_0x0c5964b8(uVar6,0x10);
    uVar2 = func_0x0c597170(uVar6);
    func_0x0c596248(uVar2,0x130,0x200007d1);
    func_0x0c596930(uVar2,0x20114110,0);
    uVar3 = FUN_0ca41974(0x2cc430a4);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c597290(uVar2,1,0,0);
    uVar3 = func_0x0c597170(uVar6);
    func_0x0c596930(uVar3,0x20114104,0);
    func_0x0c596248(uVar3,0x130,0x200007d1);
    func_0x0c595c20(uVar3,auStack_60);
    func_0x0c596ac8(uVar3,uVar2,0xd,0,4);
    uVar2 = FUN_0c8753e0(puRam2011411c[0x11]);
    func_0x0c596248(uVar2,0x148,0x70);
    func_0x0c596ac8(uVar2,uVar6,0xe,0,0x18);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0x220000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x2222);
    func_0x0c5964d0(uVar2,uStack_a4,0);
    func_0x0c597208(uVar2,0,0);
    func_0x0c597238(uVar2,0x20,0);
    func_0x0c596cf0(uVar2,2);
    func_0x0c595e50(uVar2,&UNK_0c801589,7,0);
    uVar2 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar2,0x130,0x200007d1);
    FUN_0c909364(uVar2,0x20119f80,0xff,0);
    uVar6 = FUN_0ca41974(0x2cc89da8);
    func_0x0c595c20(uVar2,uVar6);
    func_0x0c597290(uVar2,7,0xc,0);
    puVar5 = puRam2011411c;
    if (puRam2011411c[0x10] != 0) {
      func_0x0c596ec8();
      puVar5 = puRam2011411c;
      puRam2011411c[0x10] = 0;
    }
    *(undefined1 *)((int)puVar5 + 0xf9) = 0;
    iVar4 = func_0x0c5975d8((int)puVar5 + 0xce);
    if (iVar4 != 10) {
      (**(code **)(puRam2011411c[0x2e] + 0x60))(puRam2011411c[0x2e],(int)puRam2011411c + 0xce,0xb);
    }
  }
  return;
}


