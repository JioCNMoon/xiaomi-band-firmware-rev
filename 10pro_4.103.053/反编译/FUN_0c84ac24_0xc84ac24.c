// FUN_0c84ac24 @ 0xc84ac24  (thumb)

void FUN_0c84ac24(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2ccbbe14,0x2ccbb310,0x2cdefb20);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c596f60(param_1,0);
  iVar8 = *piRam201164d0;
  uVar2 = func_0x0c595bb0(param_1);
  piVar1 = piRam201164d0;
  *(undefined4 *)(iVar8 + 4) = uVar2;
  func_0x0c597388(*(undefined4 *)(*piVar1 + 4));
  FUN_0c909258(*(undefined4 *)(*piRam201164d0 + 4));
  func_0x0c596248(*(undefined4 *)(*piRam201164d0 + 4),0x150,0x1e0);
  uVar3 = FUN_0c87f110(*(undefined4 *)(*piRam201164d0 + 4));
  FUN_0c87f144(uVar3,0x70);
  FUN_0c87f12c(uVar3,0x2cc4cdd0);
  uVar4 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
  uVar2 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar4,uVar2,0);
  func_0x0c596ca0(uVar4,0);
  func_0x0c5964c0(uVar4,0x144);
  func_0x0c595b38(uVar4,2,0);
  uVar2 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
  func_0x0c596cf0(uVar2,1);
  uVar5 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar2,uVar5,0);
  uVar5 = FUN_0ca41974(uRam2cdc3d90);
  func_0x0c595c20(uVar2,uVar5);
  uStack_28 = CONCAT13(uStack_28._3_1_,0xe50000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0xe5e5);
  func_0x0c5966a0(uVar2,uStack_28,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ca0(uVar2,0);
  func_0x0c5964c0(uVar2,0x144);
  uVar5 = FUN_0c8753e0(*(undefined4 *)(*piRam201164d0 + 4));
  func_0x0c596248(uVar5,0x148,0x58);
  func_0x0c5964d0(uVar5,0x1f1f1f,0);
  uVar6 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar6,0);
  uVar6 = FUN_0ca41974(0x2ccbbe3c);
  FUN_0c8755f8(uVar5,0x2cbe8de4,uVar6);
  func_0x0c595e50(uVar5,&UNK_0c84b495,7,0);
  func_0x0c5964b8(uVar5,1);
  if ((char)piRam201164d0[9] == '\x01') {
    func_0x0c5963e8(uVar3,0x2cc49884);
    uVar6 = FUN_0ca41974(uRam2cdc3d94);
    func_0x0c595c20(uVar4,uVar6);
    func_0x0c5964b8(uVar2,1);
    func_0x0c5974f0(*(undefined4 *)(*piRam201164d0 + 4));
    iVar8 = func_0x0c596da8(uVar4);
    iVar7 = func_0x0c596da8(uVar2);
    if (0x98 < iVar7 + 8 + iVar8) {
      func_0x0c597290(uVar3,2,0,0x18);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
      func_0x0c596ac8(uVar2,uVar4,0xe,0,8);
      goto LAB_0c84ae5c;
    }
    func_0x0c597290(uVar3,2,0,0x4c);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
    func_0x0c596ac8(uVar2,uVar4,0xe,0,8);
  }
  else {
    uVar2 = FUN_0ca41974(0x2ccbbe4c);
    func_0x0c595c20(uVar4,uVar2);
    func_0x0c5974f0(*(undefined4 *)(*piRam201164d0 + 4));
    iVar8 = func_0x0c596da8(uVar4);
    if (0x98 < iVar8) {
      func_0x0c597290(uVar3,2,0,0x18);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
      uVar2 = uVar4;
LAB_0c84ae5c:
      func_0x0c596ac8(uVar5,uVar2,0xe,0,0x18);
      goto LAB_0c84ae10;
    }
    func_0x0c597290(uVar3,2,0,0x4c);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
  }
  func_0x0c597290(uVar5,2,0,0x184);
LAB_0c84ae10:
  (**(code **)(piRam201164d0[1] + 0x5c))
            (piRam201164d0[1],0xc84af59,*(undefined4 *)(*piRam201164d0 + 4),0);
  uRam201164c8 = FUN_0ca4fa14(0);
  uRam200ea4a8 = 0xe;
  return;
}


