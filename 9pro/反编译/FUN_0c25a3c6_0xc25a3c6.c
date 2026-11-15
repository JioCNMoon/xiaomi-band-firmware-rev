//  @ 0xc25a3c6  (thumb)

void FUN_0c25a3c6(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_148 [44];
  undefined4 uStack_11c;
  int iStack_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar3 = param_3 & 0xff;
  if (param_1 == 0x11) {
    uVar2 = 0x80;
  }
  else {
    uVar2 = 0x7f;
  }
  param_5 = param_3;
  param_6 = param_4;
  func_0x0c260dd4(param_9,param_1,uVar2,0,5);
  if (uVar3 - 0xb < 10) {
    FUN_0c2594dc(uVar3);
    iVar1 = FUN_0c2586ac();
    if (iVar1 != 0) {
      func_0x0c260dd4(param_9,param_1,0,0,5);
      func_0x0c260dd4(param_9,param_1,*(undefined1 *)(iVar1 + 1),0,0x10);
      func_0x0c260dd4(param_9,param_1,1,0,0xf);
      return;
    }
    uVar2 = 0x2c6b12b7;
  }
  else {
    if (9 < uVar3 - 1) {
      return;
    }
    func_0x0c27aaf0(uVar3);
    iVar1 = func_0x0c27f05c();
    if (iVar1 != 0) {
      func_0x0c260dd4(param_9,param_1,*(undefined1 *)(iVar1 + 0xc),0,5);
      func_0x0c260dd4(param_9,param_1,*(undefined1 *)(iVar1 + 8),0,0x10);
      func_0x0c260dd4(param_9,param_1,1,0,0xf);
      FUN_0c25a2f8(*(undefined2 *)(iVar1 + 0xe));
      func_0x0c260dd4(param_9,param_1,*(undefined2 *)(iVar1 + 0xe),0,7);
      func_0x0c260dd4(param_9,param_1,*(undefined2 *)(iVar1 + 0xe),0,8);
      func_0x0c27ab2c(iVar1);
      iVar1 = FUN_0c2588ec(0x3e);
      func_0x0c4349c0(auStack_148,0,0x130);
      uStack_80 = param_5;
      uStack_7c = param_6;
      uStack_78 = param_7;
      uStack_74 = param_8;
      if (iVar1 != 0) {
        uStack_11c = *(undefined4 *)(iVar1 + 0x10);
      }
      iStack_88 = param_1;
      func_0x0c06b0e8(6,0x2c6b12f5,0x2c6bf31a,0x2c6b3ab4,uVar3,*(undefined4 *)(iVar1 + 0x10));
      func_0x0c42e904(0x1f,0,0,auStack_148);
      return;
    }
    uVar2 = 0x2c6b12d6;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6bf31a,0x2c6b3ab4,uVar3);
  return;
}


