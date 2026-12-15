// FUN_0c885e0c @ 0xc885e0c  (thumb)

void FUN_0c885e0c(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int aiStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  *(undefined1 *)(param_1 + 0x90) = param_4;
  *(undefined1 *)(param_1 + 0x8e) = param_3;
  func_0x0c5966b0(param_1,0xc880c45);
  if (((*(byte *)(param_1 + 0x90) & 0xfd) == 1) && (*(char *)(param_1 + 0x78) != '\0')) {
    func_0x0c595d30(aiStack_88);
    uStack_5c = 0xcf000000;
    uStack_60 = 0;
    uStack_54 = *(undefined4 *)(param_1 + 0x7c);
    uStack_7c = 0xc880abd;
    iStack_50 = -*(int *)(param_1 + 0x84);
    uStack_58 = 0x47000000;
    aiStack_88[1] = 0xc880c45;
    aiStack_88[0] = param_1;
    func_0x0c597680(aiStack_88);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


