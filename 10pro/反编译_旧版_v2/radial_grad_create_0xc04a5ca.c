// radial_grad_create @ 0xc04a5ca  (FUN_0c3a2658)

void radial_grad_create(undefined4 param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_0c049cec();
    if (param_2 == 3) {
      iVar1 = func_0x0c04a39c(param_1);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      iVar1 = func_0x0c04a408(param_1,param_2);
      if (iVar1 == 0) {
        return;
      }
    }
    func_0x0c04ce34(10);
  } while( true );
}


