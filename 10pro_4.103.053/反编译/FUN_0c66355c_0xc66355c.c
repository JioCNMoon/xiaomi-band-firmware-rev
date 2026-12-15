// FUN_0c66355c @ 0xc66355c  (thumb)

int FUN_0c66355c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  func_0x0c5974f0();
  if (param_2 < 4) {
    iVar1 = FUN_0c5f6ed4();
    if (iVar1 != 0) {
      param_3 = param_3 + param_2 * 4;
      FUN_0c5f6f20(iVar1,*(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x18),
                   *(undefined4 *)(param_3 + 0x28),0,0,0);
      func_0x0c595e50(iVar1,0xc663641,7,param_2);
    }
  }
  else {
    iVar1 = func_0x0c597170(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc59694);
      func_0x0c595c20(iVar1,uVar2);
      func_0x0c595b38(iVar1,2,0);
      uVar2 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(iVar1,uVar2,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c5966a0(iVar1,uStack_1c,0);
      func_0x0c596ca0(iVar1,0);
      func_0x0c596670(iVar1,0x200007d1);
      func_0x0c5964c0(iVar1,300);
      func_0x0c596568(iVar1,4,0);
      func_0x0c597290(iVar1,2,0);
      return iVar1;
    }
  }
  return iVar1;
}


