// FUN_0c51c9ac @ 0xc51c9ac  (thumb)

undefined4 FUN_0c51c9ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uRam20118400 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uRam20118400,0x144,0x200007d1);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8cb8(uRam20118400,uStack_2c,0);
  func_0x0c4c8770(uRam20118400,0,0);
  func_0x0c4c8500(uRam20118400,0x28,0);
  uVar1 = uRam20118400;
  func_0x0c4c89c0(uRam20118400,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c91b0(uRam20118400,8);
  func_0x0c4c91b0(uRam20118400,0x10);
  uVar1 = func_0x0c4c8f30(uRam20118400);
  func_0x0c4c9490(uVar1,param_2);
  func_0x0c4c8628(uVar1,0x200007d1);
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,uRam20118400,2,0,0);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 0x1e) || (iVar2 == 0)) {
    func_0x0c4c8628(uVar1,0x200007d1,0x30);
  }
  else {
    func_0x0c4c8420(uVar1,0x144);
    func_0x0c4c8ef0(uVar1,uRam20118400,2,0,0);
    func_0x0c4c8bf8(uVar1,0);
  }
  uVar3 = func_0x0c4c8f30(uRam20118400);
  func_0x0c4c9490(uVar3,param_3);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
  func_0x0c4c8a70(uVar3,uStack_24,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0,8);
  return uRam20118400;
}


