//  @ 0xc25a608  (thumb)

void FUN_0c25a608(ushort *param_1)

{
  uint uVar1;
  
  func_0x0c06b0e8(6,0x2c6b136f,0x2c6bf31a,0x2c6b4257);
  uVar1 = (uint)*param_1;
  func_0x0c06b0e8(6,0x2c6b13a4,0x2c6bf31a,0x2c6b4257,uVar1);
  if ((char)param_1[1] != '\0') {
    uVar1 = *(uint *)(param_1 + 2);
    func_0x0c06b0e8(6,0x2c6b13bd,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0xc] != '\0') {
    uVar1 = *(uint *)(param_1 + 0xe);
    func_0x0c06b0e8(6,0x2c6b13d5,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x10] != '\0') {
    uVar1 = 0x2c68ec59;
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      uVar1 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c6b13ec,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x11] != '\0') {
    uVar1 = 0x2c68ec59;
    if (*(char *)((int)param_1 + 0x23) == '\0') {
      uVar1 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c6b1400,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x12] != '\0') {
    uVar1 = (uint)*(byte *)((int)param_1 + 0x25);
    func_0x0c06b0e8(6,0x2c6b1418,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x13] != '\0') {
    uVar1 = 0x2c68ec59;
    if (*(char *)((int)param_1 + 0x27) == '\0') {
      uVar1 = 0x2c6af372;
    }
    func_0x0c06b0e8(6,0x2c6b1435,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x12] != '\0') {
    uVar1 = (uint)*(byte *)((int)param_1 + 0x25);
    func_0x0c06b0e8(6,0x2c6b1418,0x2c6bf31a,0x2c6b4257,uVar1);
  }
  if ((char)param_1[0x18] != '\0') {
    FUN_0c25a5c8(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0c257e4c();
    }
  }
  func_0x0c06b0e8(6,0x2c6b136f,0x2c6bf31a,0x2c6b4257,uVar1);
  return;
}


