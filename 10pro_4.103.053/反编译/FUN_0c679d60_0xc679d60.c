// FUN_0c679d60 @ 0xc679d60  (thumb)

undefined4 FUN_0c679d60(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((iRam20107c1c == 0) || (*(int *)(iRam20107c1c + 0xc) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5e74c,0x2cc5eb3c,0x2cdcd1e8);
LAB_0c679ede:
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5df14,0x2cc5eb3c,0x2cdcd1e8);
    return 0;
  }
  switch(param_2) {
  case 0:
    uVar2 = FUN_0c5f6ed4();
    uVar3 = FUN_0ca41974(0x2cc5e770);
    uVar4 = 0;
    cVar1 = *(char *)(iRam20107c1c + 0x10);
    break;
  case 1:
    uVar2 = func_0x0c597170();
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_20,0);
    uVar3 = FUN_0ca41974(0x2cc5e78c);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c595d88(uVar2,0xc,0);
    goto code_r0x0c679dd0;
  case 2:
    uVar2 = FUN_0c5f6ed4();
    uVar4 = 1;
    uVar3 = FUN_0ca41974(0x2cc5e7a8);
    cVar1 = *(char *)(iRam20107c1c + 0x11);
    break;
  case 3:
    uVar2 = func_0x0c597170();
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x130);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_1c,0);
    uVar3 = FUN_0ca41974(0x2cc5e7c0);
    func_0x0c595c20(uVar2,uVar3);
code_r0x0c679dd0:
    func_0x0c5974f0(uVar2);
    uVar3 = func_0x0c596fa0(uVar2);
    func_0x0c596670(uVar2,uVar3);
    return uVar2;
  default:
    goto LAB_0c679ede;
  }
  FUN_0c5f6f20(uVar2,0,uVar3,0,0,cVar1 == '\x01',1);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c5974f0(uVar2);
  uVar3 = func_0x0c596fa0(uVar2);
  func_0x0c596670(uVar2,uVar3);
  uVar3 = FUN_0c5f7a38(uVar2);
  func_0x0c595e50(uVar3,0xc679b4d,7,uVar4);
  func_0x0c5964b8(uVar3,4);
  return uVar2;
}


