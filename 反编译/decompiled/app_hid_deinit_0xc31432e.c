/* app_hid_deinit @ 0xc31432e */

int app_hid_deinit(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char in_NG;
  char in_OV;
  undefined8 in_d0;
  undefined8 unaff_d12;
  undefined8 in_d18;
  
  VectorComplexMultiplyAccumulate(in_d18,unaff_d12,in_d0,0x10e,4);
  if (in_NG != in_OV) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar1);
    func_0x0c130d74(3,uRam0c314378,uRam0c314374,0x1fa);
    piVar2 = (int *)func_0x0c124610();
    return -*piVar2;
  }
  return param_1;
}

