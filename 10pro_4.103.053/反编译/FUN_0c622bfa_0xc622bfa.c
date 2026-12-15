// FUN_0c622bfa @ 0xc622bfa  (thumb)

void FUN_0c622bfa(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)func_0x0c596910(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = param_2;
  iVar2 = FUN_0c61a6e8();
  puVar1[1] = iVar2;
  if (iVar2 == 0) {
    (*(code *)0x1c066089)(puVar1);
    return;
  }
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  func_0x0c596cf0(param_2,0x10);
  func_0x0c595b40(param_2,3);
  uVar3 = func_0x0c595bb0(param_2);
  puVar1[2] = uVar3;
  func_0x0c596f60(uVar3,0,0);
  uVar3 = puVar1[2];
  func_0x0c5975c0(uVar3,0,0);
  func_0x0c595bc8(uVar3,0,0);
  func_0x0c596568(uVar3,0,0);
  func_0x0c595d88(uVar3,0,0);
  func_0x0c595fa8(puVar1[2],0,0);
  func_0x0c5964b8(puVar1[2],0x10);
  func_0x0c596248(puVar1[2],0x150,0x200007d1);
  func_0x0c595b40(puVar1[2],2);
  uVar3 = func_0x0c5965a8(puVar1[2]);
  func_0x0c5963e8(uVar3,0x2cc4d1c0);
  func_0x0c597290(uVar3,2,0,0x27);
  uVar3 = func_0x0c597170(puVar1[2]);
  puVar1[3] = uVar3;
  func_0x0c596248(uVar3,0x144,0x200007d1);
  uVar5 = puVar1[3];
  uVar3 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar5,uVar3,0);
  func_0x0c5966a0(puVar1[3],0xffffff,0);
  func_0x0c595b38(puVar1[3],2,0);
  uVar5 = puVar1[3];
  uVar3 = FUN_0ca41974(0x2cc4d1ec);
  func_0x0c595c20(uVar5,uVar3);
  func_0x0c597290(puVar1[3],2,0,0xd3);
  uVar3 = func_0x0c597170(puVar1[2]);
  puVar1[4] = uVar3;
  func_0x0c596248(uVar3,0x144,0x200007d1);
  uVar5 = puVar1[4];
  uVar3 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(uVar5,uVar3,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xcc0000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0xcccc);
  func_0x0c5966a0(puVar1[4],uStack_2c,0);
  func_0x0c595b38(puVar1[4],2,0);
  uVar5 = puVar1[4];
  uVar3 = FUN_0ca41974(0x2cc4d200);
  func_0x0c595c20(uVar5,uVar3);
  func_0x0c596ac8(puVar1[4],puVar1[3],0xe,0,8);
  uVar3 = FUN_0c8753e0(puVar1[2]);
  puVar1[5] = uVar3;
  func_0x0c596248(uVar3,0x148,0x58);
  func_0x0c597238(puVar1[5],100,0);
  uVar5 = puVar1[5];
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar3,0);
  func_0x0c596ac8(puVar1[5],puVar1[4],0xe,0,0x1f);
  func_0x0c595d88(puVar1[5],4,0);
  func_0x0c595e50(puVar1[5],0xc622e7d,7,puVar1);
  puVar4 = (undefined4 *)(**(code **)(puVar1[1] + 0xa4))(puVar1[1],&UNK_0c6230b5,param_2,puVar1);
  iVar2 = puVar1[5];
  puVar1[7] = puVar4;
  if (iVar2 == 0) goto LAB_0c622e18;
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c622df4:
    *(char *)(puVar1 + 6) = (char)puVar4;
    FUN_0c87552c(iVar2,0x4788ff);
    uVar3 = 0x2cc4d224;
  }
  else {
    iVar2 = func_0x0c596428(*puVar4);
    if (iVar2 == 0) {
      iVar2 = puVar1[5];
      puVar4 = (undefined4 *)0x0;
      goto LAB_0c622df4;
    }
    uStack_24 = CONCAT13(uStack_24._3_1_,0x1f0000);
    *(undefined1 *)(puVar1 + 6) = 1;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1f1f);
    FUN_0c87552c(puVar1[5],uStack_24);
    uVar3 = 0x2cc4d210;
  }
  uVar5 = puVar1[5];
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0c8755f8(uVar5,uVar3);
LAB_0c622e18:
  *(undefined4 **)(param_1 + 0x44) = puVar1;
  return;
}


