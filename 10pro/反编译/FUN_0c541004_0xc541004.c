// FUN_0c541004 @ 0xc541004  (thumb)

void FUN_0c541004(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_28 [12];
  
  uVar1 = func_0x0c4c8f30();
  readjust_scroll(acStack_28,10);
  func_0x0c4c8ef0(uVar1,param_1,1,0xc,0x37);
  func_0x0c4c9490(uVar1,param_2);
  FUN_0c3ff898(uVar1,0x2010d078,0xff,0);
  if (acStack_28[0] == '\x01') {
    uVar2 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
    if (param_3 < 0xc) {
      uVar3 = 0x2cbcdd28;
    }
    else {
      uVar3 = 0x2cbcdd38;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8ef0(uVar2,uVar1,0x15,4,0xfffffff9);
    return;
  }
  return;
}


