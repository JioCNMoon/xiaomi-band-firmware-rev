// enqueue @ 0xc66355d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int enqueue(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  func_0x0c5974f0();
  if (param_2 < 4) {
    iVar1 = func_0x0c5f6ed4();
    if (iVar1 != 0) {
      param_3 = param_3 + param_2 * 4;
      func_0x0c5f6f20(iVar1,*(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x18),
                      *(undefined4 *)(param_3 + 0x28),0,0,0);
      func_0x0c595e50(iVar1,_DAT_0c663630,7,param_2);
    }
  }
  else {
    iVar2 = func_0x0c597170(param_1);
    iVar1 = 0;
    if (iVar2 != 0) {
      uVar3 = func_0x0ca41974(_DAT_0c663634);
      func_0x0c595c20(iVar2,uVar3);
      func_0x0c595b38(iVar2,2,0);
      uVar3 = func_0x0c909348(_DAT_0c663638);
      func_0x0c595d58(iVar2,uVar3,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c5966a0(iVar2,uStack_1c,0);
      func_0x0c596ca0(iVar2,0);
      func_0x0c596670(iVar2,_DAT_0c66363c);
      func_0x0c5964c0(iVar2,300);
      func_0x0c596568(iVar2,4,0);
      func_0x0c597290(iVar2,2,0);
      return iVar2;
    }
  }
  return iVar1;
}


