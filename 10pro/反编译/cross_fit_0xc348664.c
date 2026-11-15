// cross_fit @ 0xc348664  (FUN_0c3a2658)

void cross_fit(int param_1,uint param_2)

{
  byte abStack_18 [4];
  byte abStack_14 [4];
  
  func_0x0c346c9c(param_1,0x49,abStack_18);
  if ((int)((uint)abStack_18[0] << 0x19) < 0) {
    func_0x0c130d20(6,0x2cb6c938);
    func_0x0c346c9c(param_1,0x40,abStack_14);
    abStack_14[0] = abStack_14[0] & 0xf | 0x10;
    func_0x0c34694c(param_1,0x40,abStack_14);
    func_0x0c346c9c(param_1,0x7d,abStack_14);
    func_0x0c14a5d4(0,param_1 + 0x28);
    func_0x0c14a5d4(0,param_1 + 0x168);
    abStack_14[0] = abStack_14[0] & 0xfb;
    func_0x0c34694c(param_1,0x7d,abStack_14);
    func_0x0c346de4(param_1,0);
    abStack_18[0] = abStack_18[0] & 0x3f;
    func_0x0c34694c(param_1,0x49,abStack_18);
    abStack_18[0] = abStack_18[0] | 0x40;
    if (*(char *)(param_1 + 0xd1) != '\0') {
      func_0x0c346de4(param_1,1);
    }
    if (*(char *)(param_1 + 0x61) != '\0') {
      climbing_machine(param_1,1);
    }
  }
  abStack_18[0] = abStack_18[0] & 0x7f | (byte)((param_2 & 1) << 7);
  func_0x0c34694c(param_1,0x49,abStack_18);
  return;
}


