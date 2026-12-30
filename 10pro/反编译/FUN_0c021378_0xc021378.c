// FUN_0c021378 @ 0xc021378  (thumb)

bool FUN_0c021378(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *param_1 = 0;
    func_0x0c02940c(param_1 + 6,0,0x1e);
    *(undefined2 *)((int)param_1 + 0x36) = 0;
    param_1[0x10] = 0;
    func_0x0c02940c((int)param_1 + 0x39,0,6);
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
  }
  else {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ea2e);
  }
  return param_1 == (undefined4 *)0x0;
}


