/* const_object_test_onDestroy @ 0xc3be42c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void const_object_test_onDestroy(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  if (param_3 != 3) {
    func_0x0c3be30c(param_1,param_3);
    return;
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  func_0x0c360ec8(param_1,_DAT_0c3be470,0,0,unaff_r4 >> 0xb);
  func_0x0c360ec8(param_1,uRam0c3be474,0,1);
  func_0x0c130d74(6,uRam0c3be47c,uRam0c3be478,*(undefined1 *)(param_1 + 0x1d));
  return;
}

