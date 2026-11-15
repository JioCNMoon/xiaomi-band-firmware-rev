//  @ 0xc091852  (thumb)

int FUN_0c091852(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined1 auStack_40c [348];
  undefined1 auStack_2b0 [656];
  
  uStack_41c = 0;
  uStack_418 = 0;
  param_6 = param_4;
  iVar1 = func_0x0c0a6304();
  if (iVar1 == 0) {
    return -0x16;
  }
  func_0x0c0a63b0(auStack_2b0);
  func_0x0c0a752c(auStack_40c);
  uStack_414 = 0;
  uStack_410 = 0;
  uVar2 = func_0x0c434888(0x2c624356);
  iVar3 = func_0x0c0b1314(auStack_40c,0xc1267db,auStack_2b0,0x2c624356,uVar2);
  if (iVar3 == 0) {
    iVar3 = func_0x0c45909c(&uStack_414,param_2,param_3 + 1,0,0,auStack_40c);
    if ((iVar3 == 0) || (iVar4 = func_0x0c0a3740(&uStack_414,param_2,param_3 + 1), iVar4 == 0)) {
      if (param_9 == 0) {
        iVar4 = FUN_0c090770(param_1,param_6,param_7,&uStack_41c);
      }
      else {
        iVar4 = func_0x0c457ddc(param_1,param_6,&uStack_41c);
      }
      uVar2 = uStack_41c;
      if (iVar4 != 0) {
        func_0x0c06b0e8(3,0x2c6243eb,0x10a);
        goto LAB_0c09191a;
      }
      func_0x0c06b0e8(6,0x2c624412,0x10e,param_1,*(undefined1 *)(iVar1 + 4));
      uVar5 = func_0x0c071170(0x400);
      *param_8 = uVar5;
      iVar4 = func_0x0c452160(&uStack_414,*(undefined1 *)(iVar1 + 4),uVar2,0,uVar5,0x400,param_8 + 1
                              ,&UNK_0c131871,auStack_40c);
      if (iVar4 == 0) goto LAB_0c09191a;
      uVar2 = 0x114;
      uVar5 = 0x2c624437;
      iVar3 = -iVar4;
    }
    else {
      uVar2 = 0xff;
      uVar5 = 0x2c62438e;
      iVar3 = -iVar4;
    }
  }
  else {
    uVar2 = 0xf4;
    uVar5 = 0x2c62435c;
    iVar4 = iVar3;
  }
  func_0x0c06b0e8(3,uVar5,uVar2,iVar3);
LAB_0c09191a:
  func_0x0c070790(uStack_41c);
  func_0x0c0ae69e(&uStack_414);
  func_0x0c0a7552(auStack_40c);
  func_0x0c0a67a4(auStack_2b0);
  return iVar4;
}


