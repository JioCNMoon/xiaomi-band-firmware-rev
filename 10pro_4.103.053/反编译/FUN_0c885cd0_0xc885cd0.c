// FUN_0c885cd0 @ 0xc885cd0  (thumb)

void FUN_0c885cd0(int param_1,int param_2,int param_3)

{
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  
  if (param_2 != param_3) {
    func_0x0c596c78(2,0x2ccc18c0,0xf1,0x2cdfa588,0x2ccc193c);
  }
  *(int *)(param_1 + 0x34) = param_2;
  func_0x0c5966b0(param_1,0xc880c45);
  if (((*(byte *)(param_1 + 0x90) & 0xfd) == 1) && (*(char *)(param_1 + 0x78) != '\0')) {
    func_0x0c595d30(aiStack_90);
    uStack_64 = 0xcf000000;
    uStack_68 = 0;
    uStack_5c = *(undefined4 *)(param_1 + 0x7c);
    uStack_84 = 0xc880abd;
    iStack_58 = -*(int *)(param_1 + 0x84);
    uStack_60 = 0x47000000;
    aiStack_90[1] = 0xc880c45;
    aiStack_90[0] = param_1;
    func_0x0c597680(aiStack_90);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


