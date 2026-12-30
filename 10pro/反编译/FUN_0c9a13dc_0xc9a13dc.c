// FUN_0c9a13dc @ 0xc9a13dc  (thumb)

void FUN_0c9a13dc(int param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0ca003d8();
    func_0x0ca00ee0(param_1,3);
    func_0x0ca005a0(param_1,0);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    func_0x0ca003d8();
    func_0x0ca00ee0(param_1,0);
    func_0x0ca005a0(param_1,3);
  }
  *(char *)(param_1 + 0x74) = (char)param_2;
  return;
}


