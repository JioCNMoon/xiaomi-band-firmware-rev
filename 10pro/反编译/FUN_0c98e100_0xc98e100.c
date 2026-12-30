// FUN_0c98e100 @ 0xc98e100  (thumb)

void FUN_0c98e100(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_2 + 0x6e);
  if ((-1 < (int)(uVar1 << 0x1d)) && (param_2[1] != 0)) {
    func_0x0ca008d0();
    uVar1 = (uint)*(byte *)((int)param_2 + 0x6e);
  }
  if ((-1 < (int)(uVar1 << 0x1e)) && (*param_2 != 0)) {
    func_0x0ca008d0();
  }
  func_0x0ca00648(param_1 + 0x34,param_2);
  if (param_2[5] != 0) {
    func_0x0ca008d0();
  }
  func_0x0ca008d0(param_2);
  return;
}


