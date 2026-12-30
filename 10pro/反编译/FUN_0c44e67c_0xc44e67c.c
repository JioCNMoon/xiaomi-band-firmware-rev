// FUN_0c44e67c @ 0xc44e67c  (thumb)

void FUN_0c44e67c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_82;
  undefined4 uStack_7e;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2a;
  undefined4 uStack_26;
  
  func_0x0c4c88c8(param_1,&UNK_0c50d7b5);
  func_0x0c4c88c8(param_1,&UNK_0c50d7a9);
  func_0x0c4c8930(&uStack_c8);
  uStack_98 = 0x14a;
  puStack_c4 = &UNK_0c50d7b5;
  uStack_82 = 0xa3;
  uStack_7e = 0x2660133;
  uStack_a8 = 0x1c05a2e1;
  uStack_94 = 0;
  uStack_c8 = param_1;
  uVar1 = FUN_0c44e4a8(param_1);
  if (param_2 != 0x7fffffff) {
    uStack_a0 = 0x80000000;
    uStack_a4 = uVar1;
    iStack_9c = param_2;
    func_0x0c4c7ce0(&uStack_c8);
  }
  func_0x0c4c8930(&uStack_70);
  uStack_26 = 0x2660133;
  uStack_40 = 0x14a;
  puStack_6c = &UNK_0c50d7a9;
  uStack_3c = 0;
  uStack_50 = 0x1c05a2e1;
  uStack_2a = 0xa3;
  uStack_70 = param_1;
  uStack_4c = iterations(param_1);
  if (param_3 != 0x7fffffff) {
    uStack_48 = 0x80000000;
    iStack_44 = param_3;
    func_0x0c4c7ce0(&uStack_70);
  }
  return;
}


