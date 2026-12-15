// enqueue @ 0xc612999  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_24;
  
  if (3 < param_2) {
    return 0;
  }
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
    uVar3 = func_0x0c8753e0(uVar1);
    func_0x0c596248(uVar3,0x148,0x58);
    func_0x0c87552c(uVar3,0x222222);
    func_0x0c597290(uVar3,5,0);
    func_0x0c5964b8(uVar3,0x10);
    uVar4 = func_0x0c8753fc(uVar3);
    uVar5 = func_0x0ca41974(_DAT_0c612b48);
    func_0x0c595c20(uVar4,uVar5);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xf20000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2424);
    func_0x0c5966a0(uVar4,uStack_24,0);
    func_0x0c909364(uVar4,_DAT_0c612b4c,0xff,0);
    func_0x0c597290(uVar4,9,0);
    func_0x0c595e50(uVar3,_DAT_0c612b50,7,3);
  }
  else {
    uVar1 = func_0x0c5f6ed4();
    iVar6 = param_3 + param_2 * 0x1c;
    func_0x0c90cda8();
    func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),0,
                    *(undefined1 *)(iVar6 + 0x14),*(undefined1 *)(iVar6 + 0x1c));
    func_0x0c5f7aa4(uVar1,0);
    iVar2 = func_0x0c5f7a38(uVar1);
    if (*(int *)(iVar6 + 0x24) != 0) {
      func_0x0c595e50(uVar1,*(int *)(iVar6 + 0x24),7,param_2);
    }
    if (((iVar2 != 0) && (*(int *)(param_3 + param_2 * 0x1c + 0x1c) == 1)) && (param_2 == 2)) {
      func_0x0c595e50(iVar2,_DAT_0c612b54,0x21,2);
      if (*(char *)(*(int *)(*_DAT_0c612b58 + 0x7c) + 0x14) == '\x01') {
        func_0x0c596678(iVar2);
      }
      else {
        func_0x0c595f40(iVar2,1);
      }
    }
    func_0x0c612790(uVar1,param_2,param_3);
  }
  return uVar1;
}


