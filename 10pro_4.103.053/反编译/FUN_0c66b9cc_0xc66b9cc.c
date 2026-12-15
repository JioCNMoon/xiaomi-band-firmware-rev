// FUN_0c66b9cc @ 0xc66b9cc  (thumb)

void FUN_0c66b9cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc5ac10,0x2cc57734,0x2cdcc444);
  if ((puRam20107030 == (undefined4 *)0x0) &&
     (puRam20107030 = (undefined4 *)func_0x0c596910(0x10), puRam20107030 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc444);
  }
  else {
    puVar2 = puRam20107030;
    uVar5 = FUN_0c666eb4();
    puVar1 = puRam20107030;
    puVar2[1] = uVar5;
    iVar6 = puVar1[1];
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc57734,0x2cdcc444);
      iVar6 = puRam20107030[1];
      *puRam20107030 = param_2;
      if (iVar6 == 0) {
        return;
      }
    }
    else {
      *puVar1 = param_2;
    }
    (**(code **)(iVar6 + 0x4c))(iVar6,0xc66b8a1,param_2,0);
    if ((puRam20107030 != (undefined4 *)0x0) && (puRam20107030[1] != 0)) {
      uVar5 = FUN_0ca41974(0x2cc5a680);
      uVar5 = FUN_0c5f96d8(param_2,uVar5,0,0,0);
      func_0x0c596f60(uVar5,0,0);
      uVar5 = FUN_0c5f6ed4(param_2);
      uVar3 = FUN_0ca41974(0x2cc5a680);
      FUN_0c5f6f20(uVar5,0,uVar3,0,0,0,1);
      FUN_0c5f7ad4(uVar5,1);
      func_0x0c597290(uVar5,2,0,0x70);
      uVar3 = func_0x0c597170(param_2);
      func_0x0c5964c0(uVar3,0x178);
      func_0x0c596ac8(uVar3,uVar5,0xe,0,0x14);
      uVar4 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar3,uVar4,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
      func_0x0c5966a0(uVar3,uStack_1c,0);
      uVar4 = FUN_0ca41974(0x2cc5a6e4);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c595d88(uVar3,0x50,0);
      puVar1 = puRam20107030 + 2;
      puRam20107030[3] = uVar5;
      FUN_0c5f7a48(uVar5,*(undefined1 *)puVar1);
      uVar5 = FUN_0c5f7a38(uVar5);
      (*(code *)0x2c6c0d)(uVar5,0xc66b835,7,0);
      return;
    }
  }
  return;
}


