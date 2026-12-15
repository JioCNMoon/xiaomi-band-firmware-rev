// cal_get_toal_num @ 0xc6c4805  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_get_toal_num(undefined4 param_1,int param_2)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  if ((int *)*_DAT_0c6c4874 == (int *)0x0) {
    uStack_18 = _DAT_0c6c4888;
    func_0x0ca4ef40(3,0,_DAT_0c6c488c,_DAT_0c6c487c);
    return;
  }
  (**(code **)(*(int *)*_DAT_0c6c4874 + 0x38))();
  if ((param_2 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x84) << 0x1f))) {
    func_0x0c8a991c(_DAT_0c6c4884);
  }
  else if (*(int *)(param_2 + 0x80) != 0) {
    uStack_18 = _DAT_0c6c4878;
    func_0x0ca4ef40(6,0,_DAT_0c6c4880,_DAT_0c6c487c);
    func_0x0c597748(*(undefined4 *)(param_2 + 0x80));
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 1;
  uStack_36 = 0x43;
  (*(code *)*_DAT_0c6c5340)(auStack_3c);
  return;
}


