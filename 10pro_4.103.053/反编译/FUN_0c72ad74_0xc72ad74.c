// FUN_0c72ad74 @ 0xc72ad74  (thumb)

void FUN_0c72ad74(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  
  iVar1 = FUN_0ca58054(0x88);
  *(int *)(param_1 + 0x44) = iVar1;
  iRam2010c8b4 = iVar1;
  iVar2 = FUN_0c725c60();
  *(int *)(iVar1 + 0x84) = iVar2;
  (**(code **)(iVar2 + 0xc))(iVar2,0x2cc828c4);
  *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xfe7f | 0x80;
  *(undefined1 *)(iVar1 + 0x26) = 5;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x2e) = 0;
  *(int *)(iVar1 + 0x30) = iVar1 + 0x34;
  puVar5 = *(undefined4 **)(param_1 + 0x44);
  uVar3 = FUN_0c89bdac(param_2,0);
  puVar5[6] = uVar3;
  func_0x0c597290(uVar3,2,0);
  func_0x0c596cf0(puVar5[6],1);
  uVar3 = func_0x0c597170(param_2);
  *puVar5 = uVar3;
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(*puVar5,0xaaaaaa,0);
  uVar4 = *puVar5;
  uVar3 = FUN_0ca41974(0x2cc828d4);
  func_0x0c595c20(uVar4,uVar3);
  func_0x0c597290(*puVar5,2,0,0x32);
  uVar3 = func_0x0c597170(param_2);
  puVar5[1] = uVar3;
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(puVar5[1],0xaaaaaa,0);
  uVar4 = puVar5[1];
  uVar3 = FUN_0ca41974(0x2cc828e4);
  func_0x0c595c20(uVar4,uVar3);
  func_0x0c597290(puVar5[1],9,0,0xffffffce);
  uVar3 = func_0x0c597170(param_2);
  puVar5[2] = uVar3;
  uVar4 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(puVar5[2],0xcccccc,0);
  func_0x0c595c20(puVar5[2],0x2cc828f4);
  func_0x0c597290(puVar5[2],9,0,0);
  uVar3 = func_0x0c597170(param_2);
  puVar5[3] = uVar3;
  uVar4 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(puVar5[3],0xcccccc,0);
  func_0x0c595c20(puVar5[3],0x2cc82900);
  func_0x0c597290(puVar5[3],9,0,0x32);
  uVar3 = FUN_0c72c5b0(param_2,0x2cc82920,&UNK_0c72b155,0x222222,0x78,0x3c,5,0,0xffffffce,puVar5);
  puVar5[4] = uVar3;
  func_0x0c596cf0(uVar3,1);
  uVar3 = FUN_0ca41974(0x2cc81970);
  uStack_30 = CONCAT13(uStack_30._3_1_,0xe50000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2c20);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,&UNK_0c72b121,uStack_30,0x78,0x3c,5,0,0xffffffce,puVar5);
  puVar5[5] = uVar3;
  func_0x0c596cf0(uVar3,1);
  uVar3 = func_0x0c5965a8(param_2);
  puVar5[7] = uVar3;
  func_0x0c5963e8(uVar3,0x2cc73dd0);
  func_0x0c596248(puVar5[7],0x80);
  func_0x0c597290(puVar5[7],9,0,0xffffffd8);
  func_0x0c596cf0(puVar5[7],1);
  uVar3 = func_0x0c595bb0(param_2);
  puVar5[8] = uVar3;
  func_0x0c596248(uVar3,0x156,0x1e6);
  func_0x0c5964b8(puVar5[8],0x10);
  func_0x0c5964b8(puVar5[8],0x300);
  func_0x0c5964d0(puVar5[8],0xffffff,0);
  func_0x0c597290(puVar5[8],9,0,0);
  func_0x0c596cf0(puVar5[8],1);
  FUN_0ca4ef40(6,0,0x2cc82928,0x2cc805e4,0x2cdd7fbc);
  return;
}


