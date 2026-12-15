// FUN_0c886310 @ 0xc886310  (thumb)

void FUN_0c886310(undefined4 param_1,int param_2)

{
  int aiStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  *(undefined4 *)(param_2 + 0x54) = param_1;
  func_0x0c5966b0(param_2,0xc880c45);
  if (((*(byte *)(param_2 + 0x90) & 0xfd) == 1) && (*(char *)(param_2 + 0x78) != '\0')) {
    func_0x0c595d30(aiStack_88);
    uStack_5c = 0xcf000000;
    uStack_60 = 0;
    uStack_54 = *(undefined4 *)(param_2 + 0x7c);
    uStack_7c = 0xc880abd;
    iStack_50 = -*(int *)(param_2 + 0x84);
    uStack_58 = 0x47000000;
    aiStack_88[1] = 0xc880c45;
    aiStack_88[0] = param_2;
    func_0x0c597680(aiStack_88);
  }
  (*(code *)0x1c02b969)(param_2);
  return;
}


