// miwear_sar_send_9 @ 0xc746114  (thumb)

undefined4 miwear_sar_send_9(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uVar2 = FUN_0c5f6ed4();
    FUN_0c5f6f20(uVar2,0,uRam2010d018,0,0,*(undefined1 *)(iRam2010d020 + 0x14),1);
    uVar1 = FUN_0c5f7a38(uVar2);
    func_0x0c595e50(uVar1,&UNK_0c7466f9,7,0);
    uVar3 = 4;
  }
  else if (*(char *)(iRam2010d020 + 0x14) == '\0') {
    if (param_2 != 1) {
      return 0;
    }
    uVar1 = FUN_0c5f6ed4();
    FUN_0c5f6f20(uVar1,0,uRam2010d010,0,0,0,0);
    func_0x0c595e50(uVar1,&UNK_0c746401,7,0);
    uVar3 = 4;
    uVar2 = uVar1;
  }
  else {
    if (param_2 == 1) {
      uVar2 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar2,0,uRam2010d014,0,0,*(undefined1 *)(iRam2010d020 + 0x15),1);
      uVar1 = FUN_0c5f7a38(uVar2);
      func_0x0c595e50(uVar1,&UNK_0c746981,7,0);
      goto LAB_0c7461a2;
    }
    if (param_2 != 2) {
      return 0;
    }
    uVar1 = func_0x0c597170();
    func_0x0c596ca0(uVar1,0);
    uVar2 = FUN_0ca41974(0x2cc87308);
    func_0x0c595c20(uVar1,uVar2);
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar1,uVar2,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar1,uStack_1c,0);
    func_0x0c5964c0(uVar1,0x130);
    func_0x0c595b38(uVar1,1,0);
    func_0x0c5962e0(uVar1,4,0);
    func_0x0c5964b8(uVar1,2);
    uVar3 = 0x10;
    uVar2 = uVar1;
  }
  func_0x0c5964b8(uVar1,uVar3);
LAB_0c7461a2:
  func_0x0c5974f0(uVar2);
  uVar1 = func_0x0c596fa0(uVar2);
  func_0x0c596670(uVar2,uVar1);
  return uVar2;
}


