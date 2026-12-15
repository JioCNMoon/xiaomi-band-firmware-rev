// FUN_0c622bf4 @ 0xc622bf4  (thumb)

void FUN_0c622bf4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x20);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *piVar1 = param_2;
  iVar2 = FUN_0c61a6e8();
  piVar1[1] = iVar2;
  if (iVar2 == 0) {
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  piVar1[7] = 0;
  *(undefined2 *)(piVar1 + 6) = 0;
  func_0x0c596cf0(param_2,0x10);
  func_0x0c595b40(param_2,3);
  iVar2 = func_0x0c595bb0(param_2);
  piVar1[2] = iVar2;
  func_0x0c596f60(iVar2,0,0);
  iVar2 = piVar1[2];
  func_0x0c5975c0(iVar2,0,0);
  func_0x0c595bc8(iVar2,0,0);
  func_0x0c596568(iVar2,0,0);
  func_0x0c595d88(iVar2,0,0);
  func_0x0c595fa8(piVar1[2],0,0);
  func_0x0c5964b8(piVar1[2],0x10);
  func_0x0c596248(piVar1[2],0x150,0x200007d1);
  func_0x0c595b40(piVar1[2],2);
  uVar3 = func_0x0c5965a8(piVar1[2]);
  func_0x0c5963e8(uVar3,0x2cc4d1c0);
  func_0x0c597290(uVar3,2,0,0x27);
  iVar2 = func_0x0c597170(piVar1[2]);
  piVar1[3] = iVar2;
  func_0x0c596248(iVar2,0x144,0x200007d1);
  iVar2 = piVar1[3];
  uVar3 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(iVar2,uVar3,0);
  func_0x0c5966a0(piVar1[3],0xffffff,0);
  func_0x0c595b38(piVar1[3],2,0);
  iVar2 = piVar1[3];
  uVar3 = FUN_0ca41974(0x2cc4d1ec);
  func_0x0c595c20(iVar2,uVar3);
  func_0x0c597290(piVar1[3],2,0,0xd3);
  iVar2 = func_0x0c597170(piVar1[2]);
  piVar1[4] = iVar2;
  func_0x0c596248(iVar2,0x144,0x200007d1);
  iVar2 = piVar1[4];
  uVar3 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(iVar2,uVar3,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0xcc0000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0xcccc);
  func_0x0c5966a0(piVar1[4],uStack_2c,0);
  func_0x0c595b38(piVar1[4],2,0);
  iVar2 = piVar1[4];
  uVar3 = FUN_0ca41974(0x2cc4d200);
  func_0x0c595c20(iVar2,uVar3);
  func_0x0c596ac8(piVar1[4],piVar1[3],0xe,0,8);
  iVar2 = FUN_0c8753e0(piVar1[2]);
  piVar1[5] = iVar2;
  func_0x0c596248(iVar2,0x148,0x58);
  func_0x0c597238(piVar1[5],100,0);
  iVar2 = piVar1[5];
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(iVar2,uVar3,0);
  func_0x0c596ac8(piVar1[5],piVar1[4],0xe,0,0x1f);
  func_0x0c595d88(piVar1[5],4,0);
  func_0x0c595e50(piVar1[5],&UNK_0c622e7d,7,piVar1);
  puVar4 = (undefined4 *)(**(code **)(piVar1[1] + 0xa4))(piVar1[1],&UNK_0c6230b5,param_2,piVar1);
  iVar2 = piVar1[5];
  piVar1[7] = (int)puVar4;
  if (iVar2 == 0) goto LAB_0c622e18;
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c622df4:
    *(char *)(piVar1 + 6) = (char)puVar4;
    FUN_0c87552c(iVar2,0x4788ff);
    uVar3 = 0x2cc4d224;
  }
  else {
    iVar2 = func_0x0c596428(*puVar4);
    if (iVar2 == 0) {
      iVar2 = piVar1[5];
      puVar4 = (undefined4 *)0x0;
      goto LAB_0c622df4;
    }
    uStack_24 = CONCAT13(uStack_24._3_1_,0x1f0000);
    *(undefined1 *)(piVar1 + 6) = 1;
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1f1f);
    FUN_0c87552c(piVar1[5],uStack_24);
    uVar3 = 0x2cc4d210;
  }
  iVar2 = piVar1[5];
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0c8755f8(iVar2,uVar3);
LAB_0c622e18:
  *(int **)(param_1 + 0x44) = piVar1;
  return;
}


