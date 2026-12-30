// FUN_0c56d9ac @ 0xc56d9ac  (thumb)

undefined4 FUN_0c56d9ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,0x140,0x200007d1);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_24,0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,param_2);
  func_0x0c4c8ef0(uVar2,uVar1,7,0,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8ef0(uVar2,uVar1,8,0,0);
  }
  uVar4 = func_0x0c4c8f30(uVar1);
  uVar5 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c89c0(uVar4,0);
  func_0x0c4c7c60(uVar4,0);
  func_0x0c4c80a0(uVar4,0);
  func_0x0c4c93c0(uVar4,0);
  func_0x0c4c8420(uVar4,0x100);
  func_0x0c4c9490(uVar4,param_3);
  func_0x0c4c8ef0(uVar4,uVar2,0x14,8,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    return uVar1;
  }
  func_0x0c4c8ef0(uVar4,uVar2,0x11,3,0);
  return uVar1;
}


