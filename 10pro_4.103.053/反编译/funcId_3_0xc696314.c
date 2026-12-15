// funcId_3 @ 0xc696314  (thumb)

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

void funcId_3(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_5c;
  
  FUN_0ca4ef40(6,0,0x2cc642ec,0x2cc63b64,0x2cdced04);
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x70) != 0) {
      func_0x0c5964b8(param_1,0x10);
      func_0x0c595b40(param_1,0);
      uVar1 = FUN_0ca41974(0x2cc64348);
      uVar1 = FUN_0c5f96d8(param_1,uVar1,0,0,0);
      *(undefined4 *)(param_2 + 0x1c) = uVar1;
      FUN_0c5f9860(uVar1,0xffffff);
      func_0x0c596670(*(undefined4 *)(param_2 + 0x1c),0x38);
      func_0x0c596f60(*(undefined4 *)(param_2 + 0x1c),0,0);
      uVar1 = FUN_0c89e6c8(param_1);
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
      FUN_0c89e70c(uVar1,1);
      *(undefined4 *)(param_2 + 0x34) = uVar1;
      uVar1 = func_0x0c595bb0(uVar1);
      *(undefined4 *)(param_2 + 0xc) = uVar1;
      func_0x0c597388();
      func_0x0c596248(*(undefined4 *)(param_2 + 0xc),0x148,0x200007d1);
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
      func_0x0c5963e8(uVar1,0x2cc6435c);
      func_0x0c597290(uVar1,1,0x10,0x14);
      uVar2 = FUN_0c89d658(*(undefined4 *)(param_2 + 0xc));
      uVar3 = FUN_0ca41974(0x2cc64384);
      func_0x0c595c20(uVar2,uVar3);
      uVar3 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar2,uVar3,0);
      func_0x0c596ac8(uVar2,uVar1,7,0x42,0);
      (*(code *)0x2c5c51)(uVar2,1,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc64328,0x2cc63b64,0x2cdced04);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc64308,0x2cc63b64,0x2cdced04);
  return;
}


