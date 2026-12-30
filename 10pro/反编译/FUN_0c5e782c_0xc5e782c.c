// FUN_0c5e782c @ 0xc5e782c  (thumb)

void FUN_0c5e782c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd433bc);
  iVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(iVar1,0x2cbf98e4);
  func_0x0c4c8260(iVar1,1);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c4c81b8(iVar1,0x5000 / *(int *)(iVar1 + 0x48));
  }
  func_0x0c4c8628(iVar1,0x50);
  func_0x0c4c9188(iVar1,2,0,0x18);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9188(uVar2,9,0);
  uVar3 = FUN_0c125c38(0x2cbf9908);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x80);
  uVar2 = func_0x0c4c8f30(param_2);
  uVar3 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9188(uVar2,9,0);
  uVar3 = FUN_0c125c38(0x2cbf9928);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0xb8);
  uVar2 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar2,0x144,0x60);
  func_0x0c4c8500(uVar2,0x7fff,0);
  func_0x0c4c9188(uVar2,2,0,0x100);
  uVar3 = func_0x0c4c8f30(uVar2);
  Parameter(uVar3,0);
  func_0x0c4c9188(uVar3,9,0);
  uVar4 = FUN_0c125c38(0x2cbf994c);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c83f0(uVar2,&UNK_0c6a8539,7,1);
  uVar2 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar2,0x144,0x60);
  func_0x0c4c8500(uVar2,0x7fff,0);
  func_0x0c4c9188(uVar2,2,0,0x166);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x1a0000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x1a1a);
  func_0x0c4c8cb8(uVar2,uStack_1c,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  Parameter(uVar3,0);
  func_0x0c4c9188(uVar3,9,0);
  uVar4 = FUN_0c125c38(0x2cbf9968);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c83f0(uVar2,&UNK_0c6a8539,7,0);
  return;
}


