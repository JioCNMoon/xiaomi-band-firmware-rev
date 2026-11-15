// get_type @ 0xc3c3b06  (thumb)

void get_type(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uVar1 = func_0x0c1d915e();
    if (*(int *)(param_1 + 0x68) == 0) {
      func_0x0c1baf58(param_1,0xf0,0x5a);
      func_0x0c1c2f3a(param_1,0xffffffff,0);
      func_0x0c1c2f4a(param_1,0x19,0);
      func_0x0c1c309a(param_1,0x7fff,0);
      get_obj_act(param_1,0xf0,0x5a);
      uVar2 = func_0x0c1debbc(param_1);
      *(undefined4 *)(param_1 + 0x68) = uVar2;
      func_0x0c1e3e08(uVar2,uVar1);
      func_0x0c1efff6(*(undefined4 *)(param_1 + 0x68));
    }
    else {
      func_0x0c1e3e08(*(int *)(param_1 + 0x68),uVar1);
    }
  }
  return;
}


