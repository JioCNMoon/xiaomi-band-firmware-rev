// FUN_0c48fbf8 @ 0xc48fbf8  (thumb)

int FUN_0c48fbf8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0c439b64(param_1,0,0);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 8),0x104000);
    func_0x0c595e50(*(undefined4 *)(param_1 + 8),0xc48c309,0x2f,param_1);
    func_0x0c5964f0(0);
    uVar1 = func_0x0c596bd0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc0) = uVar1;
    func_0x0c5964f0(1);
    func_0x0c597290(*(undefined4 *)(param_1 + 0xc0),9,0,0);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0xc0),0x4000);
    *(undefined4 *)(param_1 + 0xb4) = 1;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 100;
    uVar6 = *(undefined4 *)(param_1 + 0xc0);
    uVar1 = FUN_0c4abaac(0x2cd1a488);
    func_0x0c596680(uVar6,uVar1,0);
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
    iVar2 = func_0x0c5970b8(uVar1);
    iVar3 = func_0x0c595b90(uVar1);
    iVar4 = func_0x0c597868(uVar1);
    iVar5 = *(int *)(param_1 + 0xb4);
    if (iVar2 < 0) {
      iVar2 = (iVar2 - iVar5) + 1;
    }
    else {
      iVar2 = iVar2 + iVar5 + -1;
    }
    iVar5 = iVar5 * (iVar2 / iVar5);
    if (iVar4 <= iVar5) {
      iVar5 = iVar4;
    }
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    if (iVar5 == *(int *)(param_1 + 0xb8)) {
      func_0x0c596680(uVar1,iVar5,0);
    }
    else {
      *(int *)(param_1 + 0xb8) = iVar5;
      func_0x0c596680(uVar1,iVar5,0);
      FUN_0c48c3c8(param_1,0);
    }
    func_0x0c596f60(*(undefined4 *)(param_1 + 0xc0),0xff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x3333);
    func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc0),uStack_24,0);
    func_0x0c597238(*(undefined4 *)(param_1 + 0xc0),0x7fff,0);
    func_0x0c596f60(*(undefined4 *)(param_1 + 0xc0),0xff,0x30000);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xd0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x84ff);
    func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc0),uStack_20,0x30000);
    func_0x0c597238(*(undefined4 *)(param_1 + 0xc0),0x7fff,0x30000);
    func_0x0c596f60(*(undefined4 *)(param_1 + 0xc0),0xff,0x20000);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xd0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x84ff);
    func_0x0c5964d0(*(undefined4 *)(param_1 + 0xc0),uStack_1c,0x20000);
    func_0x0c597238(*(undefined4 *)(param_1 + 0xc0),0x7fff,0x20000);
    iVar5 = FUN_0c43608c(param_1);
    if (iVar5 == 0) {
      FUN_0c43fa3c(param_1,0x2cc1d51c);
      FUN_0c43f970(param_1,0x2cc1d524);
      uVar1 = FUN_0c4abaac(0x2cc1d524);
      uVar1 = FUN_0c43edd8(param_1,uVar1);
      *(undefined4 *)(param_1 + 0xbc) = uVar1;
      FUN_0c43eef0(param_1,0x2cc1d2e8);
      FUN_0c43ef40(param_1,0x2cc1d2e8);
      return 0;
    }
  }
  else {
    iVar5 = 3;
  }
  return iVar5;
}


