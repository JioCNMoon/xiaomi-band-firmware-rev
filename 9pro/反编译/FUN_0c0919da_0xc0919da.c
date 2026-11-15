//  @ 0xc0919da  (thumb)

int FUN_0c0919da(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,int param_10)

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
      if (param_10 == 0) {
        iVar4 = FUN_0c090770(param_1,param_6,param_7,&uStack_41c);
      }
      else {
        iVar4 = func_0x0c457ddc(param_1,param_6,&uStack_41c);
      }
      uVar2 = uStack_41c;
      if (iVar4 != 0) {
        func_0x0c06b0e8(3,0x2c6243eb,0x14c);
        goto LAB_0c091aa4;
      }
      func_0x0c06b0e8(6,0x2c624465,0x150,param_1,*(undefined1 *)(iVar1 + 4));
      iVar4 = func_0x0c452114(&uStack_414,*(undefined1 *)(iVar1 + 4),uVar2,uStack_418,param_8,
                              param_9);
      if (iVar4 == 0) goto LAB_0c091aa4;
      uVar2 = 0x156;
      uVar5 = 0x2c62448c;
      iVar3 = -iVar4;
    }
    else {
      uVar2 = 0x141;
      uVar5 = 0x2c62438e;
      iVar3 = -iVar4;
    }
  }
  else {
    uVar2 = 0x136;
    uVar5 = 0x2c62435c;
    iVar4 = iVar3;
  }
  func_0x0c06b0e8(3,uVar5,uVar2,iVar3);
LAB_0c091aa4:
  func_0x0c070790(uStack_41c);
  func_0x0c0ae69e(&uStack_414);
  return iVar4;
}


