// custom_rotate @ 0xc3a1808  (thumb)

undefined4 custom_rotate(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[5] == 0) {
    iVar1 = func_0x0c4916d8(0x18);
    func_0x0c468d28();
    param_1[0xa3] = iVar1;
    FUN_0c3a157c(param_1,0x2c5d9e2b);
    FUN_0c39e334(param_1,0x2c6af372);
    FUN_0c39f514(param_1,0x2c662c8b);
    FUN_0c39f588(param_1,0x2c64b34b);
    FUN_0c39deb2(param_1,0x2c746332);
    FUN_0c39f762(param_1,0x2c746346);
    FUN_0c39ded2(param_1,0x2c74634b);
    obj_x(param_1,0x2c6599dd);
    (**(code **)(*param_1 + 0x118))(param_1);
    uVar2 = func_0x0c382d38(param_1);
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


