// FUN_0c9cb6c4 @ 0xc9cb6c4  (thumb)

void FUN_0c9cb6c4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  byte bStack_14;
  
  uStack_20 = 0x30000;
  uStack_1c = 0x203;
  bStack_14 = bStack_14 & 0xf8 | (byte)param_3 & 1 | (byte)((param_3 & 1) << 1);
  uStack_18 = param_2;
  if (param_1 == 0) {
    func_0x0cbbaf20();
LAB_0c9cb6f8:
    if (param_4 == 0) goto LAB_0c9cb706;
  }
  else if (param_1 == 1) {
    if (param_4 == 0) {
      func_0x0cbbb0d8();
      goto LAB_0c9cb706;
    }
    func_0x0cbbae50();
    func_0x0cbbb0d8();
  }
  else {
    if (param_1 != 2) goto LAB_0c9cb6f8;
    func_0x0cbbb100();
    if (param_4 == 0) goto LAB_0c9cb706;
    func_0x0cbbb410();
  }
  uStack_20 = CONCAT13(3,(undefined3)uStack_20);
LAB_0c9cb706:
  FUN_0c9df9d0(param_1,&uStack_20);
  return;
}


