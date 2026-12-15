// FUN_0c8429ac @ 0xc8429ac  (thumb)

void FUN_0c8429ac(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_74;
  int aiStack_68 [2];
  undefined4 auStack_60 [16];
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdef73c);
    return;
  }
  iVar4 = param_3;
  FUN_0ca4ef40(6,0,0x2ccbb140,0x2ccbb310,0x2cdef73c,param_3);
  if (param_2 == 0) {
    return;
  }
  if (puRam201160fc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef728,iVar4);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbb160,0x2ccbb310,0x2cdef728,iVar4);
  func_0x0c5975c0(param_2,0);
  func_0x0c595bc8(param_2,0);
  func_0x0c596568(param_2,0);
  func_0x0c595d88(param_2,0);
  func_0x0c596f60(param_2,0);
  puVar1 = puRam201160fc;
  uVar3 = func_0x0c595bb0(param_2);
  puVar2 = puRam201160fc;
  *puVar1 = uVar3;
  func_0x0c597388(*puVar2);
  FUN_0c909258(*puRam201160fc);
  func_0x0c596248(*puRam201160fc,0x150,0x1e0);
  func_0x0c596f60(*puRam201160fc,0);
  iVar4 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(iVar4,0x2ccbb17c);
  func_0x0c596f88(iVar4,1);
  if (*(int *)(iVar4 + 0x44) == 0) {
    iVar6 = 0x100;
  }
  else {
    iVar6 = 0x5000 / *(int *)(iVar4 + 0x44);
  }
  *(int *)(iVar4 + 0x50) = iVar6;
  *(int *)(iVar4 + 0x54) = iVar6;
  func_0x0c596248(iVar4,0x50);
  func_0x0c597290(iVar4,2,0,0x18);
  uVar3 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar3,0x144);
  uVar5 = FUN_0ca41974(0x2ccbb494);
  func_0x0c595c20(uVar3,uVar5);
  FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ac8(uVar3,iVar4,0xe,0,0x18);
  uVar5 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar5,0x144);
  func_0x0c595c20(uVar5,param_3);
  func_0x0c596ca0(uVar5,0);
  FUN_0c909364(uVar5,0x20119f80,0xff,0);
  func_0x0c5966a0(uVar5,0xffffff,0);
  func_0x0c595b38(uVar5,2,0);
  func_0x0c596f60(uVar5,0);
  func_0x0c596ac8(uVar5,uVar3,0xe,0,8);
  iVar4 = func_0x0c597170(param_2);
  func_0x0c5975b8(iVar4,0x144,0);
  FUN_0c909364(iVar4,0x20119f5c,0xff,0);
  uStack_74 = CONCAT13(uStack_74._3_1_,0x990000);
  uStack_74 = CONCAT22(uStack_74._2_2_,0x9999);
  func_0x0c5966a0(iVar4,uStack_74,0);
  func_0x0c596ac8(iVar4,uVar5,0xe,0,0x10);
  func_0x0c595b38(iVar4,2,0);
  FUN_0ca4fa14(aiStack_68);
  aiStack_68[0] = aiStack_68[0] - puRam201160fc[0xe];
  if (iVar4 == 0) goto LAB_0c842be4;
  func_0x0c596e18(auStack_60,0,0x40);
  if (aiStack_68[0] < 0x3c) {
    uVar3 = FUN_0ca41974(0x2ccbb1a8);
    FUN_0ca46938(auStack_60,0x3f,uVar3);
  }
  else {
    if (aiStack_68[0] < 0xe10) {
      iVar6 = aiStack_68[0] / 0x3c;
      uVar5 = 0x2ccbb1b8;
      uVar3 = 0x2ccbb1d0;
    }
    else {
      if (0x1517f < aiStack_68[0]) goto LAB_0c842bda;
      iVar6 = aiStack_68[0] / 0xe10;
      uVar5 = 0x2ccbb1e8;
      uVar3 = 0x2ccbb200;
    }
    uVar3 = FUN_0ca41990(uVar3,uVar5,iVar6);
    FUN_0ca46938(auStack_60,0x3f,uVar3,iVar6);
  }
LAB_0c842bda:
  func_0x0c595c20(iVar4,auStack_60);
LAB_0c842be4:
  uVar3 = FUN_0c8753e0(param_2);
  func_0x0c597238(uVar3,100,0);
  func_0x0c596248(uVar3,0x148,0x58);
  auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0x1f0000);
  auStack_60[0] = CONCAT22(auStack_60[0]._2_2_,0x1f1f);
  FUN_0c87552c(uVar3,auStack_60[0]);
  func_0x0c596f60(uVar3,0xff,0);
  uVar5 = FUN_0ca41974(uRam2cdc3e10);
  FUN_0c8755f8(uVar3,uVar5);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  FUN_0c875540(uVar3,0xffffff);
  func_0x0c597290(uVar3,5,0,0xfffffffc);
  func_0x0c595e50(uVar3,0xc842939,7,0);
  return;
}


