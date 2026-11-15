// device_is_active @ 0xc9ee4bc  (FUN_0c3a2658)

undefined4 *
device_is_active(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c609e20(param_1,0x2ccb9be0,param_3,param_4,param_4);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c609e20(param_1,0x2ccb9be0);
    puVar2 = (undefined4 *)func_0x0c60b0b0(param_1,0x10,1);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    func_0x0c60a8d8(param_1,0xfff0b9d8);
    func_0x0c6090bc(param_1,0xfffffffe);
    return puVar2;
  }
  puVar2 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
  func_0x0c6090bc(param_1,0xfffffffe);
  return puVar2;
}


