// FUN_0c66ba78 @ 0xc66ba78  (thumb)

void FUN_0c66ba78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uStack_1c;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((piRam20107030 != (int *)0x0) && (*piRam20107030 != 0)) {
    func_0x0c5972e8();
    iVar5 = *piRam20107030;
    if (piRam20107030[1] != 0) {
      uVar2 = FUN_0ca41974(0x2cc5a680,extraout_r1,piRam20107030[1],param_4);
      uVar2 = FUN_0c5f96d8(iVar5,uVar2,0,0,0);
      func_0x0c596f60(uVar2,0,0);
      iVar3 = FUN_0c5f6ed4(iVar5);
      uVar2 = FUN_0ca41974(0x2cc5a680);
      FUN_0c5f6f20(iVar3,0,uVar2,0,0,0,1);
      FUN_0c5f7ad4(iVar3,1);
      func_0x0c597290(iVar3,2,0,0x70);
      uVar2 = func_0x0c597170(iVar5);
      func_0x0c5964c0(uVar2,0x178);
      func_0x0c596ac8(uVar2,iVar3,0xe,0,0x14);
      uVar4 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar2,uVar4,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
      func_0x0c5966a0(uVar2,uStack_1c,0);
      uVar4 = FUN_0ca41974(0x2cc5a6e4);
      func_0x0c595c20(uVar2,uVar4);
      func_0x0c595d88(uVar2,0x50,0);
      piVar1 = piRam20107030 + 2;
      piRam20107030[3] = iVar3;
      FUN_0c5f7a48(iVar3,(char)*piVar1);
      uVar2 = FUN_0c5f7a38(iVar3);
      (*(code *)0x2c6c0d)(uVar2,0xc66b835,7,0);
      return;
    }
  }
  return;
}


