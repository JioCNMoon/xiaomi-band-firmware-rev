// FUN_0c4e398c @ 0xc4e398c  (thumb)

void FUN_0c4e398c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_34;
  
  if ((*param_2 == 'R') && (param_2[1] == '\0')) {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar1,param_2);
    func_0x0c4c8628(uVar1,0x2c,0x25);
    uVar2 = Keyboard(0x2010d024);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c8a70(uVar1,0x277af7,0);
    func_0x0c4c8830(uVar1,2,0);
    iVar3 = FUN_0c3fb834();
    iVar4 = 3;
    if (iVar3 != 0) {
      func_0x0c4c9188(uVar1,8,0xfffffff6,3);
      goto LAB_0c4e3a12;
    }
  }
  else {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar1,param_2);
    func_0x0c4c8628(uVar1,0x2c,0x25);
    uVar2 = Keyboard(0x2010cdfc);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8bf8(uVar1,3);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x270000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x7af7);
    func_0x0c4c8a70(uVar1,uStack_34,0);
    func_0x0c4c8830(uVar1,2,0);
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c9188(uVar1,8,0xfffffff6,0);
      goto LAB_0c4e3a12;
    }
  }
  func_0x0c4c9188(uVar1,7,10,iVar4);
LAB_0c4e3a12:
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar1,param_3);
  func_0x0c4c8628(uVar1,0x68,0x25);
  uVar2 = Keyboard(0x2010cdfc);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c9188(uVar1,1,0x42,0);
  }
  else {
    func_0x0c4c9188(uVar1,3,0xffffffbe,0);
  }
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar1,param_4);
  func_0x0c4c8628(uVar1,0x45,0x25);
  uVar2 = Keyboard(0x2010cdfc);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c9188(uVar1,1,0xb0,0);
  }
  else {
    func_0x0c4c9188(uVar1,3,0xffffff50,0);
  }
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar1,param_5);
  func_0x0c4c8628(uVar1,0x45,0x25);
  uVar2 = Keyboard(0x2010cdfc);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(uVar1,3,0xffffff04,0);
    return;
  }
  func_0x0c4c9188(uVar1,1,0xfc,0);
  return;
}


