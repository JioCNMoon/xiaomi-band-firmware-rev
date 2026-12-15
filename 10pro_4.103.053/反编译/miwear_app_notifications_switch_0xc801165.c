// miwear_app_notifications_switch @ 0xc801165  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_app_notifications_switch(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  piVar1 = _DAT_0c801188;
  if (*(int *)(*_DAT_0c801188 + 0xac) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(*piVar1 + 0xac) = 0;
  }
  piVar1 = _DAT_0c801160;
  puVar6 = (undefined4 *)*_DAT_0c801160;
  if (puVar6 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c80115c,_DAT_0c801158,_DAT_0c801154);
  }
  else {
    if (puVar6[0x11] != 0) {
      func_0x0c597748();
      puVar6 = (undefined4 *)*piVar1;
    }
    puVar6[0x11] = 0;
    uVar2 = func_0x0c89e6c8(*puVar6);
    puVar4 = (undefined4 *)*piVar1;
    puVar6[0x11] = uVar2;
    func_0x0c8ab450(*puVar4,1);
    uVar7 = *(undefined4 *)(*piVar1 + 0x44);
    uVar2 = func_0x0ca41974(_DAT_0c801130);
    func_0x0c89e6e4(uVar7,uVar2,1,0,0);
    func_0x0c800c9c(*(undefined4 *)(*piVar1 + 0x44));
    func_0x0c596e18(auStack_a0,0,0x40);
    func_0x0c596e18(auStack_60,0,0x40);
    (**(code **)(*(int *)(*piVar1 + 0xb8) + 0x5c))
              (*(int *)(*piVar1 + 0xb8),auStack_a0,0x40,auStack_60,0x40);
    uVar2 = func_0x0c595bb0(*(undefined4 *)(*piVar1 + 0x44));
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
    uVar7 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar7,0x130,_DAT_0c801134);
    func_0x0c596930(uVar7,_DAT_0c801138,0);
    uVar3 = func_0x0ca41974(*_DAT_0c80113c);
    func_0x0c595c20(uVar7,uVar3);
    func_0x0c597290(uVar7,1,0,0);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596930(uVar3,_DAT_0c801140,0);
    func_0x0c596248(uVar3,0x130,_DAT_0c801134);
    func_0x0c595c20(uVar3,auStack_a0);
    func_0x0c596ac8(uVar3,uVar7,0xd,0,4);
    uVar7 = func_0x0c595bb0(*(undefined4 *)(*piVar1 + 0x44));
    func_0x0c596248(uVar7,0x130,_DAT_0c801134);
    func_0x0c596f60(uVar7,0,0);
    func_0x0c597208(uVar7,0,0);
    func_0x0c596ac8(uVar7,uVar2,0xd,0,0x10);
    func_0x0c5975c0(uVar7,0,0);
    func_0x0c595bc8(uVar7,0,0);
    func_0x0c596568(uVar7,0,0);
    func_0x0c595d88(uVar7,0,0);
    func_0x0c5964b8(uVar7,0x10);
    uVar2 = func_0x0c597170(uVar7);
    func_0x0c596248(uVar2,0x130,_DAT_0c801134);
    func_0x0c596930(uVar2,_DAT_0c801138,0);
    uVar3 = func_0x0ca41974(_DAT_0c801144);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c597290(uVar2,1,0,0);
    uVar3 = func_0x0c597170(uVar7);
    func_0x0c596930(uVar3,_DAT_0c801140,0);
    func_0x0c596248(uVar3,0x130,_DAT_0c801134);
    func_0x0c595c20(uVar3,auStack_60);
    func_0x0c596ac8(uVar3,uVar2,0xd,0,4);
    uVar2 = func_0x0c8753e0(*(undefined4 *)(*piVar1 + 0x44));
    func_0x0c596248(uVar2,0x148,0x70);
    func_0x0c596ac8(uVar2,uVar7,0xe,0,0x18);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0x220000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x2222);
    func_0x0c5964d0(uVar2,uStack_a4,0);
    func_0x0c597208(uVar2,0,0);
    func_0x0c597238(uVar2,0x20,0);
    func_0x0c596cf0(uVar2,2);
    func_0x0c595e50(uVar2,_DAT_0c801148,7,0);
    uVar2 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar2,0x130,_DAT_0c801134);
    func_0x0c909364(uVar2,_DAT_0c80114c,0xff,0);
    uVar7 = func_0x0ca41974(_DAT_0c801150);
    func_0x0c595c20(uVar2,uVar7);
    func_0x0c597290(uVar2,7,0xc,0);
    iVar5 = *piVar1;
    if (*(int *)(iVar5 + 0x40) != 0) {
      func_0x0c596ec8();
      iVar5 = *piVar1;
      *(undefined4 *)(iVar5 + 0x40) = 0;
    }
    *(undefined1 *)(iVar5 + 0xf9) = 0;
    iVar5 = func_0x0c5975d8(iVar5 + 0xce);
    if (iVar5 != 10) {
      iVar5 = *(int *)(*piVar1 + 0xb8);
      (**(code **)(iVar5 + 0x60))(iVar5,*piVar1 + 0xce,0xb);
    }
  }
  return;
}


