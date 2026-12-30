// FUN_0c524254 @ 0xc524254  (thumb)

void FUN_0c524254(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  uVar2 = uRam20118ec4;
  uRam20118e34 = param_1;
  uVar1 = FUN_0c125c38();
  func_0x0c4c9490(uVar2,uVar1);
  uStack_1c = 0xaaaaaa;
  uVar2 = FUN_0c125c38(0x2cbae274);
  iVar3 = func_0x0c4c9518(param_1,uVar2);
  uVar2 = uRam20118ec4;
  if (iVar3 == 0) {
    uVar1 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar1,0);
    uStack_1c = 0xf22424;
  }
  func_0x0c4c8a70(uRam20118ec4,uStack_1c,0);
  return;
}


