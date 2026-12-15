// funcId @ 0xc696315  (thumb)

/* WARNING: Possible PIC construction at 0x0c6964ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6965de: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c696624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c696668: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c696628) */
/* WARNING: Removing unreachable block (ram,0x0c6965e2) */
/* WARNING: Removing unreachable block (ram,0x0c6964ee) */
/* WARNING: Removing unreachable block (ram,0x0c69666c) */
/* WARNING: Removing unreachable block (ram,0x0c6966b4) */
/* WARNING: Removing unreachable block (ram,0x0c696a62) */
/* WARNING: Removing unreachable block (ram,0x0c6968de) */
/* WARNING: Removing unreachable block (ram,0x0c6968f2) */
/* WARNING: Removing unreachable block (ram,0x0c696a50) */
/* WARNING: Removing unreachable block (ram,0x0c696aa2) */
/* WARNING: Removing unreachable block (ram,0x0c696a5a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void funcId(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_5c;
  
  uVar1 = _DAT_0c696678;
  func_0x0ca4ef40(6,0,_DAT_0c696680,_DAT_0c69667c,_DAT_0c696678);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c696ac0,_DAT_0c696abc,uVar1);
    return;
  }
  if (*(int *)(param_2 + 0x70) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c696ac4,_DAT_0c696abc,uVar1);
    return;
  }
  func_0x0c5964b8(param_1,0x10);
  func_0x0c595b40(param_1,0);
  uVar1 = func_0x0ca41974(_DAT_0c696684);
  uVar1 = func_0x0c5f96d8(param_1,uVar1,0,0,0);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  func_0x0c5f9860(uVar1,0xffffff);
  func_0x0c596670(*(undefined4 *)(param_2 + 0x1c),0x38);
  func_0x0c596f60(*(undefined4 *)(param_2 + 0x1c),0,0);
  uVar1 = func_0x0c89e6c8(param_1);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c596f60(uVar1,0,0);
  uStack_5c = uStack_5c & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_5c,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c596248(uVar1,0x150,0x1a8);
  func_0x0c597290(uVar1,2,0,0x38);
  func_0x0c595d88(uVar1,0x20,0);
  func_0x0c89e70c(uVar1,1);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  uVar1 = func_0x0c595bb0(uVar1);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  func_0x0c597388();
  func_0x0c596248(*(undefined4 *)(param_2 + 0xc),0x148,_DAT_0c696688);
  func_0x0c596f60(*(undefined4 *)(param_2 + 0xc),0x66,0);
  func_0x0c5964d0(*(undefined4 *)(param_2 + 0xc),0x2a2a2a,0);
  func_0x0c597208(*(undefined4 *)(param_2 + 0xc),0xf,0);
  func_0x0c597288(*(undefined4 *)(param_2 + 0xc),2,0);
  func_0x0c597760(*(undefined4 *)(param_2 + 0xc),0xffffff,0);
  func_0x0c597290(*(undefined4 *)(param_2 + 0xc),2,0,0);
  func_0x0c597238(*(undefined4 *)(param_2 + 0xc),0x20,0);
  func_0x0c5964b8(*(undefined4 *)(param_2 + 0xc),0x10);
  func_0x0c595d88(*(undefined4 *)(param_2 + 0xc),0x14,0);
  uVar1 = func_0x0c5965a8(*(undefined4 *)(param_2 + 0xc));
  func_0x0c5963e8(uVar1,_DAT_0c69668c);
  func_0x0c597290(uVar1,1,0x10,0x14);
  uVar2 = func_0x0c89d658(*(undefined4 *)(param_2 + 0xc));
  uVar3 = func_0x0ca41974(_DAT_0c696690);
  func_0x0c595c20(uVar2,uVar3);
  uVar3 = func_0x0c909348(_DAT_0c696694);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c596ac8(uVar2,uVar1,7,0x42,0);
                    /* WARNING: Could not recover jumptable at 0x0c595b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595b3c)(uVar2,1,0);
  return;
}


