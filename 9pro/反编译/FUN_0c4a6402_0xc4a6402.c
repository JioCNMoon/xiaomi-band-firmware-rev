// FUN_0c4a6402 @ 0xc4a6402  (thumb)

void FUN_0c4a6402(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char in_ZR;
  uint in_stack_00000144;
  int in_stack_00000268;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uVar2 = param_2 & 0xfff;
  uVar3 = param_3 & 0xfff;
  iStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  if (in_ZR == '\0') {
    if (param_1 != 4) {
      if (param_1 != 1) {
        func_0x0c434630(0x10,0x2c7a98a0);
        uVar4 = 0xc4a64cd;
        FUN_0c064b8a(0x2c7a9957,0x48c,0x2c6797c4);
        uStack_24 = in_stack_00000144 & 0xffff;
        uStack_20 = uVar3;
        uStack_1c = uVar4;
        func_0x0c434750(0x2527,(int)&uStack_24 + 2);
        if (in_stack_00000268 == 0) {
          uVar1 = uStack_24._2_2_ | 0x1500;
        }
        else {
          uVar1 = uStack_24._2_2_ & 0xeaff;
        }
        uStack_24 = CONCAT22(uVar1,(undefined2)uStack_24);
        func_0x0c434ca0(0x2527);
        return;
      }
      func_0x0c434750(uVar2 | 0x2000,(int)&uStack_14 + 2);
      uStack_14 = uStack_14 & 0x3fffffff | 0x80000000;
      func_0x0c434ca0(uVar2 | 0x2000);
      func_0x0c434750(uVar3 | 0x2000,(int)&uStack_14 + 2);
      uVar1 = uStack_14._2_2_ | 0x4000;
      goto LAB_0c4a6450;
    }
    func_0x0c434750(uVar2 | 0x2000,(int)&uStack_14 + 2);
    uVar1 = uStack_14._2_2_ & 0x3fff | 0x4000;
  }
  else {
    func_0x0c434750(uVar2 | 0x2000,(int)&uStack_14 + 2);
    uVar1 = uStack_14._2_2_ & 0x3fff | 0x8000;
  }
  uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
  func_0x0c434ca0(uVar2 | 0x2000);
  func_0x0c434750(uVar3 | 0x2000,(int)&uStack_14 + 2);
  uVar1 = uStack_14._2_2_ & 0xbfff;
LAB_0c4a6450:
  uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
  func_0x0c434ca0(uVar3 | 0x2000);
  return;
}


