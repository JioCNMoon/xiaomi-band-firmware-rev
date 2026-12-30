// FUN_0c4987b4 @ 0xc4987b4  (thumb)

void FUN_0c4987b4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  byte bStack_c;
  undefined3 uStack_b;
  
  uStack_18 = 0x30000;
  _uStack_14 = CONCAT22((short)((uint)param_2 >> 0x10),0x202);
  _bStack_c = CONCAT31((int3)((uint)param_4 >> 8),
                       (byte)param_4 & 0xf8 | (byte)param_3 & 1 | (byte)((param_3 & 1) << 1));
  uStack_10 = param_2;
  if (param_1 == 0) {
    func_0x0c434bd8();
  }
  else if (param_1 == 1) {
    func_0x0c434ae8();
  }
  else if (param_1 == 2) {
    func_0x0c434650();
  }
  FUN_0c4b053c(param_1,&uStack_18);
  return;
}


