// cal_get_toal_num_2 @ 0xc6c4804  (thumb)

void cal_get_toal_num_2(undefined4 param_1,int param_2)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  if (piRam20108e20 == (int *)0x0) {
    uStack_18 = 0x2cdd1880;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
    return;
  }
  (**(code **)(*piRam20108e20 + 0x38))();
  if ((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x84) << 0x1f))) {
    FUN_0c8a991c(0x43ffff);
  }
  else if (*(int *)(param_2 + 0x80) != 0) {
    uStack_18 = 0x2cdd1870;
    FUN_0ca4ef40(6,0,0x2cc6bb94,0x2cbd1080);
    func_0x0c597748(*(undefined4 *)(param_2 + 0x80));
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 1;
  uStack_36 = 0x43;
  (*pcRam200eae90)(auStack_3c);
  return;
}


