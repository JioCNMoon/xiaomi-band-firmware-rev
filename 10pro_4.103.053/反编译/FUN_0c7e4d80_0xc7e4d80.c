// FUN_0c7e4d80 @ 0xc7e4d80  (thumb)

void FUN_0c7e4d80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cca4544,0x2cc966e4,0x2cde76c4);
  puVar5 = puRam201122c4;
  if (puRam201122c4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)func_0x0c596910(0x98);
    puRam201122c4 = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde76c4);
      return;
    }
    uVar2 = FUN_0c7a5a3c(puVar4[3],0);
    puVar5 = puRam201122c4;
    puVar4[3] = uVar2;
  }
  if (puVar5[3] == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc966e4,0x2cde76c4);
    if (puRam201122c4 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201122c4 = (undefined4 *)0x0;
    return;
  }
  iVar1 = puVar5[7];
  if (iVar1 == 0) {
    uVar2 = FUN_0c8a620c(0xe0000006,0x2cca4570);
    puVar4 = puRam201122c4;
    puVar5[7] = uVar2;
    iVar1 = puVar4[7];
  }
  FUN_0c8a641c(iVar1);
  puVar5 = puRam201122c4;
  iRam201122c0 = iRam201122c0 + 1;
  uVar7 = FUN_0ca4fa14(0);
  *(undefined8 *)(puVar5 + 0x24) = uVar7;
  puVar5 = puRam201122c4;
  iVar1 = puRam201122c4[5];
  *(undefined2 *)((int)puRam201122c4 + 0x11) = 0;
  *(undefined1 *)((int)puVar5 + 0x13) = 0;
  if (iVar1 != 0) {
    func_0x0c596d30();
    puVar5 = puRam201122c4;
    puRam201122c4[5] = 0;
  }
  if (puVar5[6] != 0) {
    func_0x0c596ec8();
    puVar5 = puRam201122c4;
    puRam201122c4[6] = 0;
  }
  (**(code **)(puVar5[3] + 0x138))();
  uStack_48 = uStack_48 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_48,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c596cf0(param_2,0x10);
  func_0x0c596078(param_2,0xc);
  uVar2 = func_0x0c597170(param_2);
  func_0x0c596248(uVar2,0x144,0x200007d1);
  uVar3 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c595b38(uVar2,2,0);
  uVar3 = FUN_0ca41974(0x2cca4584);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0xb9);
  puVar5 = puRam201122c4;
  uVar2 = func_0x0c5970c0(param_2);
  puVar4 = puRam201122c4;
  *puVar5 = uVar2;
  func_0x0c596248(*puVar4,0x144,0xc);
  func_0x0c597290(*puRam201122c4,2,0,0xee);
  func_0x0c597478(*puRam201122c4,0,100);
  func_0x0c5964d0(*puRam201122c4,0x4788ff,0);
  func_0x0c596f60(*puRam201122c4,0x4c,0);
  func_0x0c597238(*puRam201122c4,100,0);
  func_0x0c5964d0(*puRam201122c4,0x4788ff,0x20000);
  func_0x0c596f60(*puRam201122c4,0xff,0x20000);
  func_0x0c597238(*puRam201122c4,100,0x20000);
  uVar2 = func_0x0c595bb0(param_2);
  func_0x0c596248(uVar2,0x200007d1,0x6a);
  func_0x0c5964b8(uVar2,0x10);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_2c,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c597290(uVar2,2,0,0x4f);
  puVar5 = puRam201122c4;
  uVar3 = func_0x0c597170(uVar2);
  puVar4 = puRam201122c4;
  puVar5[1] = uVar3;
  func_0x0c597290(puVar4[1],7,0,0);
  func_0x0c595b38(puRam201122c4[1],2,0);
  uVar6 = puRam201122c4[1];
  uVar3 = FUN_0c909348(0x20119cd4);
  func_0x0c595d58(uVar6,uVar3,0);
  func_0x0c5966a0(puRam201122c4[1],0x4788ff,0);
  func_0x0c595c20(puRam201122c4[1],0x2cd1a488);
  FUN_0c7ae58c(puRam201122c4[1]);
  func_0x0c5974f0(puRam201122c4[1]);
  uVar2 = func_0x0c597170(uVar2);
  iVar1 = func_0x0c596de8(puRam201122c4[1]);
  func_0x0c597290(uVar2,1,iVar1 + 2,0x31);
  uVar3 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0x4788ff,0);
  func_0x0c595c20(uVar2,0x2cc5ff28);
  puRam201122c4[2] = uVar2;
  uVar2 = func_0x0c597170(param_2);
  func_0x0c596248(uVar2,0x144,0x200007d1);
  uVar3 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar2,uVar3,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
  func_0x0c5966a0(uVar2,uStack_44,0);
  func_0x0c595b38(uVar2,2,0);
  uVar3 = FUN_0ca41974(0x2cca45a4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x122);
  func_0x0c595d88(uVar2,10,0);
                    /* WARNING: Could not recover jumptable at 0x0c7e50a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(puRam201122c4[3] + 0x38))(puRam201122c4[3],0xc7e49f9,*puRam201122c4,0);
  return;
}


