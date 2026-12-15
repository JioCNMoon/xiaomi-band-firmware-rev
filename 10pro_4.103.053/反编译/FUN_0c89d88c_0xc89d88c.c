// FUN_0c89d88c @ 0xc89d88c  (thumb)

void FUN_0c89d88c(int param_1)

{
  int iVar1;
  int aiStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    func_0x0c595d30(aiStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    aiStack_88[1] = 0xc89d7ad;
    uStack_54 = 100;
    uStack_58 = 0;
    uStack_78 = 0xc89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    aiStack_88[0] = iVar1;
    func_0x0c597680(aiStack_88);
    (*(code *)0x1c064fd9)(*(undefined4 *)(iVar1 + 0x44));
    return;
  }
  return;
}


