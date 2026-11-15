// lcdc_lpixelformat @ 0xc468954  (thumb)

void lcdc_lpixelformat(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c10970c(param_1,param_2,1);
  if (iVar1 != 5) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c109120(param_1,0,1);
    func_0x0c0ffe22(param_1,0xffffffff);
    if (param_2 < 1) {
      param_2 = param_2 + -3;
    }
    func_0x0c109d26(param_1,param_2,1);
  }
  return;
}


