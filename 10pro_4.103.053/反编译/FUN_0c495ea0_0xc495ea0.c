// FUN_0c495ea0 @ 0xc495ea0  (thumb)

void FUN_0c495ea0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  
  iVar1 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    FUN_0c495d7c(param_1);
  }
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c496149);
  func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),&UNK_0c4961c1);
  func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
  func_0x0c595d30(&uStack_88);
  uStack_54 = *(uint *)(param_1 + 0x11c);
  uStack_88 = *(undefined4 *)(param_1 + 0xac);
  if ((int)uStack_54 < 1) {
    func_0x0c5972f0();
    iVar1 = func_0x0c596590();
    uStack_54 = func_0x0c595b20(iVar1 << 2,0,param_3 - param_2);
    if (399 < uStack_54) {
      uStack_54 = 400;
    }
    if (uStack_54 < 200) {
      uStack_54 = 200;
    }
  }
  fStack_60 = (float)(longlong)param_2;
  fStack_58 = (float)(longlong)param_3;
  uStack_68 = 0x1c05e5c1;
  uStack_78 = 0xc495e2d;
  uStack_5c = 0xcf000000;
  uStack_84 = param_4;
  iStack_6c = param_1;
  func_0x0c597680(&uStack_88);
  return;
}


