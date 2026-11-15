//  @ 0xc43392c  (thumb)

void FUN_0c43392c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  func_0x0c1d8710(param_1,&UNK_0c29763f);
  func_0x0c1d8710(param_1,&UNK_0c29764b);
  func_0x0c1d9218(&uStack_b8);
  uStack_8c = 0x14a;
  puStack_b4 = &UNK_0c29763f;
  uStack_b8 = param_1;
  iStack_88 = -param_2;
  uVar1 = func_0x0c217eb4(param_1);
  if (param_3 != 0x7fffffff) {
    uStack_98 = uVar1;
    uStack_94 = uVar1;
    iStack_90 = param_3;
    func_0x0c1dbb58(&uStack_b8);
  }
  func_0x0c1d9218(&uStack_6c);
  uStack_40 = 0x14a;
  puStack_68 = &UNK_0c29764b;
  uStack_6c = param_1;
  iStack_3c = -param_2;
  uStack_4c = func_0x0c217edc(param_1);
  if (param_4 != 0x7fffffff) {
    uStack_48 = uStack_4c;
    iStack_44 = param_4;
    func_0x0c1dbb58(&uStack_6c);
  }
  return;
}


