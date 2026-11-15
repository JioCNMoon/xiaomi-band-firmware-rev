// sports_control_algo @ 0xc5a9f48  (FUN_0c3a2658)

void sports_control_algo(undefined2 param_1)

{
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  if (sRam200dc14c == 0) {
    func_0x0c130d20(6,0x2cbe7024,0x2cbe6f9c,0x2cd3e25c);
    sRam200dc14c = 0xe;
    iRam2011fa20 = 0;
  }
  else if (0x31 < iRam2011fa20) {
    func_0x0c130d20(3,0x2cbe7048,0x2cbe6f9c,0x2cd3e25c);
    return;
  }
  uStack_1b = (undefined1)((ushort)param_1 >> 8);
  uStack_1c = (undefined1)param_1;
  func_0x0c130d20(6,0x2cbe706c,0x2cbe6f9c,0x2cd3e25c,uStack_1c,uStack_1b);
  *(undefined2 *)(iRam2011fa20 * 2 + 0x200dc14e) = param_1;
  iRam2011fa20 = iRam2011fa20 + 1;
  return;
}


