// miwear_sar_send @ 0xc746115  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_0c74625c;
  if (param_2 == 0) {
    uVar3 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar3,0,*_DAT_0c746268,0,0,*(undefined1 *)(*_DAT_0c74625c + 0x14),1);
    uVar2 = func_0x0c5f7a38(uVar3);
    func_0x0c595e50(uVar2,_DAT_0c74626c,7,0);
    uVar4 = 4;
  }
  else if (*(char *)(*_DAT_0c74625c + 0x14) == '\0') {
    if (param_2 != 1) {
      return 0;
    }
    uVar2 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar2,0,*_DAT_0c746260,0,0,0,0);
    func_0x0c595e50(uVar2,_DAT_0c746264,7,0);
    uVar4 = 4;
    uVar3 = uVar2;
  }
  else {
    if (param_2 == 1) {
      uVar3 = func_0x0c5f6ed4();
      func_0x0c5f6f20(uVar3,0,*_DAT_0c746270,0,0,*(undefined1 *)(*piVar1 + 0x15),1);
      uVar2 = func_0x0c5f7a38(uVar3);
      func_0x0c595e50(uVar2,_DAT_0c746274,7,0);
      goto LAB_0c7461a2;
    }
    if (param_2 != 2) {
      return 0;
    }
    uVar2 = func_0x0c597170();
    func_0x0c596ca0(uVar2,0);
    uVar3 = func_0x0ca41974(_DAT_0c746278);
    func_0x0c595c20(uVar2,uVar3);
    uVar3 = func_0x0c909348(_DAT_0c74627c);
    func_0x0c595d58(uVar2,uVar3,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_1c,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c595b38(uVar2,1,0);
    func_0x0c5962e0(uVar2,4,0);
    func_0x0c5964b8(uVar2,2);
    uVar4 = 0x10;
    uVar3 = uVar2;
  }
  func_0x0c5964b8(uVar2,uVar4);
LAB_0c7461a2:
  func_0x0c5974f0(uVar3);
  uVar2 = func_0x0c596fa0(uVar3);
  func_0x0c596670(uVar3,uVar2);
  return uVar3;
}


