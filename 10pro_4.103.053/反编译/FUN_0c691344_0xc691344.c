// FUN_0c691344 @ 0xc691344  (thumb)

void FUN_0c691344(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc629f4,0x2cc61a9c,0x2cdce6c4);
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cc62a0c,0xeb,0);
LAB_0c691802:
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc61a9c,0x2cdce6c4);
    return;
  }
  if (piRam201085dc != (int *)0x0) {
    func_0x0c596b38();
    piRam201085dc = (int *)0x0;
  }
  piVar1 = (int *)func_0x0c596910(0xb4);
  piRam201085dc = piVar1;
  if (piVar1 == (int *)0x0) goto LAB_0c691802;
  piVar1[0x2a] = param_2;
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc62a68,0x2cc61a9c,0x2cdce6c4);
    if (piRam201085dc != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201085dc = (int *)0x0;
    return;
  }
  if (*(code **)(param_2 + 0xc) != (code *)0x0) {
    iVar2 = (**(code **)(param_2 + 0xc))(param_2,0,param_1);
    piVar1[0x2b] = iVar2;
    piVar1 = piRam201085dc;
    if (piRam201085dc == (int *)0x0) goto LAB_0c691752;
  }
  if (((((int *)piVar1[0x2b] != (int *)0x0) && (*(int *)piVar1[0x2b] != 0)) &&
      (iVar2 = func_0x0c595db0(), iVar2 != 0)) && (*(char *)(iVar2 + 8) != '\0')) {
    piRam201085dc[0x2c] = 1;
    uRam201085d8 = 0x2d;
    uVar3 = FUN_0ca41974(0x2cc61a8c);
    uVar3 = FUN_0c5f96d8(param_1,uVar3,0,0,0);
    func_0x0c596f60(uVar3,0,0);
    piVar1 = piRam201085dc;
    iVar2 = func_0x0c5965a8(param_1);
    piVar6 = piRam201085dc;
    piVar1[0x29] = iVar2;
    iVar2 = piVar6[0x29];
    if (iVar2 != 0) {
      func_0x0c596248(iVar2,0x150,0x1e0);
      func_0x0c597290(piRam201085dc[0x29],2,0,0);
      piVar6 = piRam201085dc;
    }
    iVar2 = func_0x0c595bb0(param_1);
    piVar1 = piRam201085dc;
    *piVar6 = iVar2;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      func_0x0c596f60(iVar2,0);
      func_0x0c597288(*piRam201085dc,0);
      iVar2 = *piRam201085dc;
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
      func_0x0c597238(*piRam201085dc,0);
      func_0x0c596248(*piRam201085dc,0x150,0x81);
      func_0x0c597290(*piRam201085dc,2,0,0x86);
      func_0x0c595b40(*piRam201085dc,0);
      func_0x0c5964b8(*piRam201085dc,0x10);
      func_0x0c5964b8(*piRam201085dc,0x4000);
      func_0x0c5964b8(*piRam201085dc,0x8000);
      func_0x0c596cf0(*piRam201085dc,2);
      piVar1 = (int *)piRam201085dc[0x2b];
      piVar6 = piRam201085dc + 1;
      iVar2 = *piRam201085dc;
      if (((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) &&
         (piVar1 = (int *)func_0x0c595db0(piVar1), piVar1 != (int *)0x0)) {
        piVar1 = (int *)*piVar1;
      }
      FUN_0c692698(piVar6,iVar2,piVar1,0,0xc691311,piRam201085dc);
      piVar1 = piRam201085dc;
    }
    iVar2 = FUN_0c88ee44(param_1);
    piVar6 = piRam201085dc;
    piVar1[0x25] = iVar2;
    iVar2 = piVar6[0x25];
    if (iVar2 != 0) {
      func_0x0c597290(iVar2,2,0,0x48);
      iVar2 = piRam201085dc[0x25];
      uVar3 = FUN_0c909348(0x20119f74);
      FUN_0c88eedc(iVar2,uVar3,0x2cbe8de4,0x2ccef414);
      iVar2 = piRam201085dc[0x25];
      uVar3 = FUN_0c909348(0x20119f74);
      FUN_0c88eedc(iVar2,uVar3,0x2cc62718,0,0);
      func_0x0c595b38(piRam201085dc[0x25],2,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
      func_0x0c5966a0(piRam201085dc[0x25],uStack_2c,0);
      func_0x0c596288(piRam201085dc[0x25],0x148,0);
      piVar6 = piRam201085dc;
    }
    iVar2 = func_0x0c597170(param_1);
    piVar1 = piRam201085dc;
    piVar6[0x26] = iVar2;
    iVar2 = piVar1[0x26];
    if (iVar2 != 0) {
      uVar3 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar2,uVar3,0);
      func_0x0c596288(piRam201085dc[0x26],0x148,0);
      func_0x0c597290(piRam201085dc[0x26],2,0,0x11b);
      func_0x0c595b38(piRam201085dc[0x26],1,0);
      piVar1 = piRam201085dc;
    }
    iVar2 = func_0x0c597170(param_1);
    piVar6 = piRam201085dc;
    piVar1[0x27] = iVar2;
    iVar2 = piVar6[0x27];
    if (iVar2 != 0) {
      func_0x0c596248(iVar2,0x148,0x25);
      func_0x0c597290(piRam201085dc[0x27],2,0,0x14f);
      FUN_0c909364(piRam201085dc[0x27],0x20119f5c,0x99,0);
      func_0x0c595b38(piRam201085dc[0x27],2,0);
      func_0x0c596cf0(piRam201085dc[0x27],1);
      piVar6 = piRam201085dc;
    }
    iVar2 = FUN_0c8753e0(param_1);
    piVar1 = piRam201085dc;
    piVar6[0x28] = iVar2;
    if (piVar1[0x28] != 0) {
      func_0x0c596248(piVar1[0x28],0x148,0x58);
      FUN_0c875670(piRam201085dc[0x28],0);
      func_0x0c5964d0(piRam201085dc[0x28],0x1f1f1f,0);
      func_0x0c596f60(piRam201085dc[0x28],0xff,0);
      iVar2 = piRam201085dc[0x28];
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar2,uVar3,0);
      iVar2 = piRam201085dc[0x28];
      uVar3 = FUN_0ca41974(0x2cc6292c);
      FUN_0c8755f8(iVar2,0x2cbe8de4,uVar3);
      func_0x0c595e50(piRam201085dc[0x28],0xc6911e5,7,0);
      func_0x0c597290(piRam201085dc[0x28],2,0,0x184);
    }
    FUN_0c690ce8();
    if (piRam201085dc[0x26] == 0) {
      return;
    }
    (*(code *)0x1c075755)(piRam201085dc[0x26],4);
    return;
  }
LAB_0c691752:
  uVar3 = FUN_0ca41974(0x2cc61a8c);
  FUN_0c5f96d8(param_1,uVar3,0,0,0);
  uVar3 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar3,0x2cc62614);
  func_0x0c597290(uVar3,2,0,0xaa);
  uVar4 = func_0x0c597170(param_1);
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c595b38(uVar4,2,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
  func_0x0c5966a0(uVar4,uStack_24,0);
  func_0x0c5964c0(uVar4,0x144);
  func_0x0c596670(uVar4,0x200007d1);
  func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
  uVar3 = FUN_0ca41974(0x2cc62a84);
  func_0x0c595c20(uVar4,uVar3);
  piRam201085dc[0x2c] = 2;
  return;
}


