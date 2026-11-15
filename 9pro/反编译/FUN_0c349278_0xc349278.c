//  @ 0xc349278  (thumb)

void FUN_0c349278(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_3 < 1) {
    if (param_3 == 0) {
      return;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c703506,0x2c70516c,param_3);
    }
    func_0x0c469fb8(param_1);
    func_0x0c339a20(param_1);
    return;
  }
  if (cRam200d5699 == '\x02') {
    uVar1 = func_0x0c434888(0x2c77b8a3);
    iVar2 = func_0x0c066608(param_2,0x2c77b8a3,uVar1);
    if (iVar2 != 0) {
      uVar1 = func_0x0c434888(0x2c7034f3);
      iVar2 = func_0x0c066608(param_2,0x2c7034f3,uVar1);
      if (iVar2 != 0) {
        return;
      }
      func_0x0c03cc94(0x200d5628);
      return;
    }
    uVar3 = FUN_0c34923c();
    uRam200d56b8 = func_0x0c486a24((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    FUN_0c343674((undefined4)uRam200d56b0,uRam200d56b0._4_4_,(int)uRam200d56b8,
                 (int)((ulonglong)uRam200d56b8 >> 0x20),uRam200d56a4);
  }
  else {
    if (cRam200d5699 != '\x03') {
      if (cRam200d5699 != '\0') {
        return;
      }
      uVar1 = func_0x0c434888(0x2c70349c);
      iVar2 = func_0x0c066608(param_2,0x2c70349c,uVar1);
      if (iVar2 == 0) {
        FUN_0c3412c8();
        cRam200d5699 = 3;
        func_0x0c0674b4(param_2,0x2c7034a3,0x200d56a4);
        iVar2 = FUN_0c3413d0(7);
        if (iVar2 != 0) {
          func_0x0c06b0e8(7,0x2c7034ae,uRam200d56a4);
        }
        uVar1 = func_0x0c434888(0x2c7034f3);
        func_0x0c3399c8(param_1,0x2c7034f3,uVar1,0);
        uVar3 = FUN_0c34923c();
        uRam200d56b0 = func_0x0c486a24((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
        return;
      }
      func_0x0c06b008(0x2c7034fd,param_2,param_3);
      return;
    }
    uRam200d56a8 = uRam200d56a8 + param_3;
    if (uRam200d56a8 < uRam200d56a4) {
      return;
    }
    uVar3 = FUN_0c34923c();
    uRam200d56b8 = func_0x0c486a24((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
    FUN_0c343674((undefined4)uRam200d56b0,uRam200d56b0._4_4_,(int)uRam200d56b8,
                 (int)((ulonglong)uRam200d56b8 >> 0x20),uRam200d56a4);
    func_0x0c3399c8(param_1,0x2c77b8a3,4,0);
  }
  FUN_0c3412c8();
  return;
}


