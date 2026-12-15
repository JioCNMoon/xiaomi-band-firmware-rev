// FUN_0c84b010 @ 0xc84b010  (thumb)

void FUN_0c84b010(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2ccbbea0,0x2ccbb310,0x2cdefaf0);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c596f60(param_1,0);
  iVar4 = *piRam201164d0;
  uVar2 = FUN_0c89e6c8(param_1);
  piVar1 = piRam201164d0;
  *(undefined4 *)(iVar4 + 4) = uVar2;
  FUN_0c89e70c(*(undefined4 *)(*piVar1 + 4),2);
  func_0x0c596078(*(undefined4 *)(*piRam201164d0 + 4),0xc);
  FUN_0c909258(*(undefined4 *)(*piRam201164d0 + 4));
  func_0x0c596248(*(undefined4 *)(*piRam201164d0 + 4),0x150,0x1e0);
  func_0x0c596128(*(undefined4 *)(*piRam201164d0 + 4),1);
  func_0x0c595d68(*(undefined4 *)(*piRam201164d0 + 4),0,2);
  func_0x0c596568(*(undefined4 *)(*piRam201164d0 + 4),0x18,0);
  uVar2 = *(undefined4 *)(*piRam201164d0 + 4);
  func_0x0c596f00(uVar2,0x30,0);
  func_0x0c597180(uVar2,0x30,0);
  uVar2 = FUN_0c87f110(*(undefined4 *)(*piRam201164d0 + 4));
  FUN_0c87f144(uVar2,0x70);
  func_0x0c597238(uVar2,100,0);
  FUN_0c87f12c(uVar2,0x2cc4cdd0);
  uVar2 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
  uVar3 = FUN_0ca41974(0x2ccbbec4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c596ca0(uVar2,0);
  func_0x0c5964c0(uVar2,0x144);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c597100(uVar2,0);
  func_0x0c596d20(uVar2,0);
  uVar2 = FUN_0c8753e0(*(undefined4 *)(*piRam201164d0 + 4));
  func_0x0c596248(uVar2,0x148,0x58);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x1f0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x1f1f);
  FUN_0c87552c(uVar2,uStack_20);
  func_0x0c597238(uVar2,100,0);
  func_0x0c596568(uVar2,0x15,0);
  func_0x0c595d88(uVar2,0x15,0);
  func_0x0c5975c0(uVar2,99,0);
  func_0x0c595bc8(uVar2,99,0);
  uVar3 = FUN_0ca41974(0x2ccbbed4);
  FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
  uVar3 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar2,uVar3);
  FUN_0c875540(uVar2,0xffffff);
  func_0x0c595e50(uVar2,&UNK_0c84b495,7,0);
  (**(code **)(piRam201164d0[1] + 0x5c))
            (piRam201164d0[1],0xc84af59,*(undefined4 *)(*piRam201164d0 + 4),0);
  uRam201164c8 = FUN_0ca4fa14(0);
  uRam200ea4a8 = 0xf;
  return;
}


