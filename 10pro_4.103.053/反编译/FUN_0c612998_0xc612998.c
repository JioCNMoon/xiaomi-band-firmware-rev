// FUN_0c612998 @ 0xc612998  (thumb)

undefined4 FUN_0c612998(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_24;
  
  if (param_2 < 4) {
    if (param_2 == 3) {
      uVar1 = func_0x0c595bb0();
      func_0x0c596248(uVar1,0x148,0x68);
      func_0x0c596f60(uVar1,0);
      func_0x0c5975c0(uVar1,0);
      func_0x0c595bc8(uVar1,0);
      func_0x0c596568(uVar1,0);
      func_0x0c595d88(uVar1,0);
      func_0x0c597288(uVar1,0);
      func_0x0c5964b8(uVar1,0x10);
      uVar3 = FUN_0c8753e0(uVar1);
      func_0x0c596248(uVar3,0x148,0x58);
      FUN_0c87552c(uVar3,0x222222);
      func_0x0c597290(uVar3,5,0);
      func_0x0c5964b8(uVar3,0x10);
      uVar4 = FUN_0c8753fc(uVar3);
      uVar5 = FUN_0ca41974(0x2cc49af0);
      func_0x0c595c20(uVar4,uVar5);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xf20000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x2424);
      func_0x0c5966a0(uVar4,uStack_24,0);
      FUN_0c909364(uVar4,0x20119f74,0xff,0);
      func_0x0c597290(uVar4,9,0);
      func_0x0c595e50(uVar3,0xc6123e9,7,3);
    }
    else {
      uVar1 = FUN_0c5f6ed4();
      iVar6 = param_3 + param_2 * 0x1c;
      FUN_0c90cda8();
      FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),0,
                   *(undefined1 *)(iVar6 + 0x14),*(undefined1 *)(iVar6 + 0x1c));
      FUN_0c5f7aa4(uVar1,0);
      iVar2 = FUN_0c5f7a38(uVar1);
      if (*(int *)(iVar6 + 0x24) != 0) {
        func_0x0c595e50(uVar1,*(int *)(iVar6 + 0x24),7,param_2);
      }
      if (((iVar2 != 0) && (*(int *)(param_3 + param_2 * 0x1c + 0x1c) == 1)) && (param_2 == 2)) {
        func_0x0c595e50(iVar2,0xc6122fd,0x21,2);
        if (*(char *)(*(int *)(iRam201055bc + 0x7c) + 0x14) == '\x01') {
          func_0x0c596678(iVar2);
        }
        else {
          func_0x0c595f40(iVar2,1);
        }
      }
      FUN_0c612790(uVar1,param_2,param_3);
    }
    return uVar1;
  }
  return 0;
}


