//  @ 0xc25e576  (thumb)

void FUN_0c25e576(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 byte param_9)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_148 [188];
  int iStack_8c;
  
  param_5 = param_3;
  param_6 = param_4;
  if (4 < param_9) {
    func_0x0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b3cce,param_9);
    return;
  }
  func_0x0c4349c0(auStack_148,0,0x130);
  func_0x0c06b0e8(6,0x2c6b2bf6,0x2c6bf31a,0x2c6b3cce);
  lVar2 = func_0x0c2606ac(0x1b);
  if (param_9 != 2) {
    iVar1 = deleteProperty(param_1);
    if (iVar1 == 0) {
      func_0x0c266104(5,param_1,param_5,param_6,param_7,param_8,param_9);
      return;
    }
    if (((param_9 != 3) && (lVar2 == 1)) && (param_1 == 3)) {
      func_0x0c260dd4(param_9,3,0,0,0x12);
      func_0x0c260dd4(param_9,3,1,0,0x1d);
      func_0x0c266104(2,3,param_5,param_6,param_7,param_8,param_9);
      func_0x0c260dd4(param_9,3,4,0,0);
      FUN_0c25a920(0x60);
      iVar1 = FUN_0c2588ec(0x60);
      iStack_8c = *(int *)(iVar1 + 0x10);
      if (iStack_8c != 0) {
        iStack_8c = *(int *)(iStack_8c + 0x34);
      }
      FUN_0c25df44(0x60);
      if (iStack_8c == 0) {
        func_0x0c06b0e8(4,0x2c6b2bde,0x2c6bf31a,0x2c6b3cce);
      }
      func_0x0c42e904(0x1b,1,1,auStack_148);
      FUN_0c25b500(5,0);
      return;
    }
  }
  iVar1 = FUN_0c2587a6();
  if (iVar1 != 0) {
    func_0x0c269504();
  }
  func_0x0c267164();
  return;
}


