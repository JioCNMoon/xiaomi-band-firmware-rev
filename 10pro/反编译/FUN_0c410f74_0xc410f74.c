// FUN_0c410f74 @ 0xc410f74  (FUN_0c3a2658)

undefined4 FUN_0c410f74(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,8,0x20);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8500(uVar1,0x20,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8cb8(uVar1,*param_2,0);
  iVar2 = func_0x0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,1,0x10,param_2[1]);
  }
  else {
    func_0x0c4c9188(uVar1,3,0xfffffff0,param_2[1]);
  }
  uVar1 = func_0x0c9a66bc(param_1);
  func_0x0c4c8420(uVar1,300);
  func_0x0c3ff898(uVar1,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8bf8(uVar1,3);
  iVar2 = func_0x0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8830(uVar1,1,0);
    func_0x0c4c9188(uVar1,1,0x20,param_2[3]);
  }
  else {
    func_0x0c4c8830(uVar1,3,0);
    func_0x0c4c9188(uVar1,3,0xffffffe0,param_2[3]);
  }
  func_0x0c4c9490(uVar1,param_2[2]);
  func_0x0c9a66d8(uVar1);
  uVar1 = func_0x0c9a66bc(param_1);
  func_0x0c4c8420(uVar1,0x134);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c9188(uVar1,1,0x10,param_2[5]);
  func_0x0c3ff898(uVar1,0x2010ce74,0xff,0);
  func_0x0c4c9490(uVar1,param_2[4]);
  func_0x0c9a66d8(uVar1);
  return uVar1;
}


