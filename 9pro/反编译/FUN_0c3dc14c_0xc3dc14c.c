//  @ 0xc3dc14c  (thumb)

void FUN_0c3dc14c(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0xb);
  if (bVar1 < 0x70) {
    if ((bVar1 & 0xf0) == 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x0c1e0c1c();
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (*(int *)(param_1 + 0x40) != 0) {
          func_0x0c070790();
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
      }
      else {
        FUN_0c3daace();
      }
    }
    else if ((bVar1 & 0xf0) == 0x20) {
      uVar2 = (uint)*(byte *)(param_1 + 0x14);
      if (((uVar2 & 3) == 3) || ((*(byte *)(param_1 + 0x14) & 1) != 0)) {
        if (*(int *)(param_1 + 0x18) != 0) {
          func_0x0c070790();
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
      }
      else if (((int)(uVar2 << 0x1e) < 0) && (*(int *)(param_1 + 0x18) != 0)) {
        func_0x0c070790();
        *(uint *)(param_1 + 0x18) = uVar2 & 1;
      }
    }
    func_0x0c070790(param_1);
  }
  else {
    func_0x0c06b0e8(3,0x2c754d85,0x2c69dc67,0x2c758e3f);
  }
  return;
}


