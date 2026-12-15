// FUN_0c8865a8 @ 0xc8865a8  (thumb)

void FUN_0c8865a8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int aiStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_3 < param_2)) {
    *(int *)(param_1 + 0x98) = param_3;
    *(int *)(param_1 + 0x9c) = param_2;
    *(undefined4 *)(param_1 + 0x94) = param_4;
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
  FUN_0ca4ef40(4,0,0x2ccc19b4,0x2cc20dd0,0x2cdfa528);
  return;
}


