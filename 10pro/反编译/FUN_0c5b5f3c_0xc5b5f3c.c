// FUN_0c5b5f3c @ 0xc5b5f3c  (thumb)

void FUN_0c5b5f3c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4c8d60(param_1,0x2cbed074);
  func_0x0c4c8830();
  uVar1 = func_0x0c4c8f30();
  binary_parse_get_one_of_imgarray(uVar1,0);
  func_0x0c4c8628(uVar1,300,0x30);
  uVar2 = FUN_0c125c38(0x2cbec974);
  func_0x0c4c8d60(uVar1,0x2cbec980,uVar2);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8da0(uVar1,0xff,0);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  uVar2 = func_0x0c4c8f30();
  conflict_aid(uVar2,0);
  func_0x0c4c8628(uVar2,0x172,0x20);
  uVar3 = FUN_0c125c38(0x2cbeca5c);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x170);
  *(undefined2 *)unaff_r7 = 0xa200;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xec;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  uVar3 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar3,0x2cbe9bd4);
  iVar4 = FUN_0c67e390(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 0x14),0,
                       0x40240000);
  if (iVar4 == 0) {
    func_0x0c4c9188();
    func_0x0c4c9188(uVar1,2,0,0x149);
    func_0x0c4c9188(uVar3,2,0,0x5a);
    func_0x0c4c8960(uVar2,1);
  }
  else {
    func_0x0c4c9188();
    func_0x0c4c9188(uVar1,2,0,0x139);
    func_0x0c4c9188(uVar3,2,0,0x4a);
    iVar4 = func_0x0c4c81c0(uVar2,1);
    if (iVar4 != 0) {
      func_0x0c4c91b0(uVar2,1);
    }
  }
  FUN_0c130d20(6,0x2cba0884,0x2cbe99b4,0x2cd3fb20);
  return;
}


