// FUN_0c3e4bf4 @ 0xc3e4bf4  (thumb)

void FUN_0c3e4bf4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
    func_0x0c595d30(&uStack_88);
    uStack_54 = 300;
    uStack_60 = 0x437f0000;
    uStack_58 = 0;
    uStack_5c = 0xcf000000;
    uStack_84 = 0xc3e4bd5;
    puStack_78 = &UNK_0c3e4c55;
    uStack_50 = 0xfffffd44;
    uStack_88 = uVar2;
    func_0x0c597680(&uStack_88);
    (*(code *)0x1c064fd9)(puVar1[3]);
    return;
  }
  return;
}


