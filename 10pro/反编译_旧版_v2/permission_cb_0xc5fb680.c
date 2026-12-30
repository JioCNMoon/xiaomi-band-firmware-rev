// permission_cb @ 0xc5fb680  (FUN_0c3a2658)

void permission_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    func_0x0c138ff8();
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  func_0x0c130d20(4,0x2cc01d40,0x2cc018a8,0x2cd452c4,param_4);
  return;
}


