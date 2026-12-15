// FUN_0c90d954 @ 0xc90d954  (thumb)

void FUN_0c90d954(int param_1)

{
  int iVar1;
  undefined4 uStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  func_0x0c596ec8();
  if (iRam200eb6c8 == param_1) {
    iRam200eb6c8 = 0;
  }
  iVar1 = func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 4) == 2) break;
    iVar1 = func_0x0c597628(0x200eb6ec,iVar1);
  }
  if (*(int *)(iVar1 + 0x34) == 0) {
    return;
  }
  func_0x0c595d30(&uStack_88);
  puStack_84 = &UNK_0c90d85d;
  uStack_88 = *(undefined4 *)(iVar1 + 0x34);
  uStack_60 = 0;
  uStack_58 = 0xc2a00000;
  uStack_3c = 0x151;
  uStack_5c = 0xcf000000;
  uStack_54 = 0xfa;
  puStack_78 = &UNK_0c90da7d;
  uStack_68 = 0x1c05e7c5;
  uStack_38 = 0x40002ae;
  func_0x0c597680(&uStack_88);
  return;
}


