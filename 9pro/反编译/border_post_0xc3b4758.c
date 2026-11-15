// border_post @ 0xc3b4758  (thumb)

void border_post(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((uint)param_1[1] <= uVar1) break;
      func_0x0c1dbb58(uVar1 * 0x4c + *param_1);
      uVar1 = uVar1 + 1;
    }
    if (*param_1 != 0) {
      func_0x0c1d8498();
    }
    param_1[1] = 0;
    func_0x0c1d8498(param_1);
  }
  return;
}


