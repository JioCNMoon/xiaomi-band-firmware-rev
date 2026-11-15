//  @ 0xc38c544  (thumb)

void FUN_0c38c544(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c68ec59,param_3,param_4,param_4);
  if (iVar1 == 0) {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14));
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x300);
    if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 0x1c) << 0x1b) {
      func_0x0c398e48(1,0x2c7439fc,0x2c7439e2);
    }
  }
  else {
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x20);
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x300);
  }
  return;
}


