// FUN_0c645ca4 @ 0xc645ca4  (thumb)

undefined4 * FUN_0c645ca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_124;
  undefined1 auStack_120 [256];
  
  puVar1 = (undefined4 *)FUN_0c646f40(param_2);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c595bb0(param_1);
    FUN_0c909258();
    func_0x0c596f60(puVar2,0);
    func_0x0c597208(puVar2,0);
    func_0x0c5964c0(puVar2,0xa0);
    func_0x0c596670(puVar2,0xa4);
    func_0x0c595e50(puVar2,0xc6457d5,0,param_2);
    func_0x0c596cf0(puVar2,2);
    func_0x0c5964b8(puVar2,0x10);
    puVar2[6] = param_2;
    func_0x0c5972b8(puVar2,0x50,0);
    func_0x0c596ef0(puVar2,0x3e,0);
    uVar3 = FUN_0c8753e0(puVar2);
    FUN_0c909258();
    func_0x0c5964c0(uVar3,0x94);
    func_0x0c596670(uVar3,0x7c);
    func_0x0c597238(uVar3,0x24,0);
    uStack_124 = CONCAT13(uStack_124._3_1_,0x220000);
    uStack_124 = CONCAT22(uStack_124._2_2_,0x2222);
    func_0x0c5964d0(uVar3,uStack_124,0);
    func_0x0c597290(uVar3,2,0);
    uVar4 = func_0x0c5965a8(uVar3);
    func_0x0c597290(uVar4,9,0);
    uVar6 = puVar1[2];
    uVar4 = func_0x0c597210(uVar3,0);
    func_0x0c5963e8(uVar4,uVar6);
    func_0x0c597290(uVar4,9,0);
    func_0x0c596cf0(uVar3,2);
    func_0x0c596cf0(uVar3,0x4000);
    uVar4 = func_0x0c5965a8(puVar2);
    func_0x0c5963e8(uVar4,param_3);
    func_0x0c596ac8(uVar4,uVar3,3,6,0xfffffffa);
    func_0x0c596cf0(uVar4,2);
    func_0x0c596cf0(uVar4,0x4000);
    if (param_4 == 0) {
      func_0x0c596cf0(uVar4,1);
      uVar4 = func_0x0c597170(puVar2);
      FUN_0c909364(uVar4,0x20119f44,0xff,0);
      func_0x0c596248(uVar4,0x94,0x200007d1);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
      uVar3 = FUN_0ca41974(*puVar1);
      func_0x0c595c20(uVar4,uVar3);
    }
    else {
      uVar4 = func_0x0c597170(puVar2);
      FUN_0c909364(uVar4,0x20119f44,0xff,0);
      func_0x0c596248(uVar4,0x94,0x200007d1);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
      uVar3 = FUN_0ca41974(*puVar1);
      func_0x0c595c20(uVar4,uVar3);
      func_0x0c596e18(auStack_120,0,0xff);
      FUN_0c9081b0(auStack_120);
      iVar5 = func_0x0c597140(auStack_120,0x2cc1869c);
      if (iVar5 == 0) {
        return puVar2;
      }
      iVar5 = func_0x0c597140(auStack_120,0x2cc44124);
      if (iVar5 == 0) {
        return puVar2;
      }
    }
    func_0x0c596cf0(uVar4,1);
    func_0x0c596670(puVar2,0x7c);
  }
  return puVar2;
}


