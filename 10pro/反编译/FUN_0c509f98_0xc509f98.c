// FUN_0c509f98 @ 0xc509f98  (thumb)

undefined4 FUN_0c509f98(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8628(uVar1,0x108,0x200007d1);
  func_0x0c4c7c60(uVar1,4,0);
  func_0x0c4c9490(uVar1,*param_3);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(uVar1,param_2,0xd,0x2e,0x10);
  }
  else {
    func_0x0c4c8ef0(uVar1,param_2,0xf,0xffffffd2,0x10);
  }
  promise_callback_wrap_obj_cb(param_1,uVar1);
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8628(uVar3,0x108,0x200007d1);
  func_0x0c4c7c60(uVar3,4,0);
  func_0x0c4c9490(uVar3,param_3[1]);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(uVar3,uVar1,0xd,0,0);
  }
  else {
    func_0x0c4c8ef0(uVar3,uVar1,0xf,0,0);
  }
  promise_callback_wrap_obj_cb(param_1,uVar3);
  uVar1 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar1,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8628(uVar1,0x108,0x200007d1);
  func_0x0c4c7c60(uVar1,4,0);
  func_0x0c4c9490(uVar1,param_3[2]);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(uVar1,uVar3,0xd,0,0);
  }
  else {
    func_0x0c4c8ef0(uVar1,uVar3,0xf,0,0);
  }
  promise_callback_wrap_obj_cb(param_1,uVar1);
  return uVar1;
}


