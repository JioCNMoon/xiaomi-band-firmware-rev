// FUN_0c873334 @ 0xc873334  (thumb)

void FUN_0c873334(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,ushort param_6,
                 ushort param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  float fStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined4 uStack_a8;
  undefined *puStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  uint uStack_74;
  int iStack_70;
  
  puVar1 = (undefined4 *)func_0x0c596910(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      FUN_0c9fbb04(3,0,0x2cc48924,&stack0xffffffdc);
    }
    return;
  }
  uVar2 = func_0x0c597298(param_1);
  iVar3 = FUN_0c8707f0(uVar2,param_1,puVar1,param_8);
  if (iVar3 != 0) {
    FUN_0c8fcaf8();
    FUN_0c8fcae8(iVar3,2);
  }
  func_0x0c596cf0(param_1,1);
  if (puVar1[1] == 0) {
    FUN_0ca4ef40(3,0,0x2ccc13d0,0x2cc4b99c,0x2cdf9fcc);
  }
  else {
    func_0x0c595e50(puVar1[1],&UNK_0c872d91,0x1b);
  }
  if (param_2 == param_3) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  *puVar1 = param_9;
  puVar1[3] = uVar2;
  puVar1[4] = 0;
  func_0x0c595d30(&uStack_120);
  fStack_f0 = (float)(longlong)param_5;
  fStack_f8 = (float)(longlong)param_4;
  uStack_11c = 0xc873295;
  uStack_100 = 0x1c05e7c5;
  uStack_f4 = 0xcf000000;
  uStack_110 = 0;
  uStack_10c = 0xc8732d9;
  uStack_120 = param_1;
  puStack_104 = puVar1;
  uStack_ec = (uint)param_6;
  iStack_e8 = -(uint)param_7;
  FUN_0c872758(&uStack_120);
  FUN_0c870b80(0xc873295);
  if (param_2 != param_3) {
    func_0x0c595d30(&uStack_a8);
    fStack_80 = (float)(longlong)param_2;
    fStack_78 = (float)(longlong)param_3;
    uStack_88 = 0x1c05e7c5;
    uStack_7c = 0xcf000000;
    uStack_94 = 0xc8732d9;
    uStack_98 = 0;
    puStack_a4 = &UNK_0c872d45;
    uStack_a8 = param_1;
    puStack_8c = puVar1;
    uStack_74 = (uint)param_6;
    iStack_70 = -(uint)param_7;
    FUN_0c872758(&uStack_a8);
    FUN_0c870b80(&UNK_0c872d45);
    if (param_10 == 0) {
      func_0x0c597680(&uStack_120);
      func_0x0c597680(&uStack_a8);
      return;
    }
    FUN_0c870cb4(param_10,&uStack_120);
    FUN_0c870cb4(param_10,&uStack_a8);
    return;
  }
  if (param_10 == 0) {
    func_0x0c597680(&uStack_120);
    return;
  }
  FUN_0c870cb4(param_10,&uStack_120);
  return;
}


