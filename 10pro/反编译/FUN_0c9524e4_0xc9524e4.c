// FUN_0c9524e4 @ 0xc9524e4  (thumb)

void FUN_0c9524e4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *puStack_68;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  
  iVar1 = func_0x0ca00bc0(*(undefined4 *)(param_1 + 0x25c),0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    FUN_0c95241c(param_1);
  }
  func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca108dd);
  func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca108a9);
  func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca12771);
  func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca127bd);
  func_0x0ca00aa0(*(undefined4 *)(param_1 + 0x264));
  func_0x0ca00e40(&uStack_78);
  uStack_48 = *(uint *)(param_1 + 0x2c8);
  uStack_78 = *(undefined4 *)(param_1 + 0x25c);
  if ((int)uStack_48 < 1) {
    func_0x0ca00308();
    iVar1 = func_0x0ca002a0();
    uStack_48 = func_0x0ca00528(iVar1 << 2,0,param_3 - param_2);
    if (399 < uStack_48) {
      uStack_48 = 400;
    }
    if (uStack_48 < 200) {
      uStack_48 = 200;
    }
  }
  uStack_58 = 0x1c05a131;
  puStack_68 = &UNK_0ca124d9;
  uStack_50 = 0x80000000;
  uStack_74 = param_4;
  iStack_5c = param_1;
  iStack_54 = param_2;
  iStack_4c = param_3;
  func_0x0ca00940(&uStack_78);
  return;
}


