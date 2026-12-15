// FUN_0c88650a @ 0xc88650a  (thumb)

void FUN_0c88650a(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  uint in_r12;
  int aiStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  
  if (0x7fff < (int)in_r12) {
    in_r12 = 0x8000;
  }
  *(undefined1 *)(param_1 + 0x90) = 2;
  *(undefined1 *)(param_1 + 0x8e) = param_4;
  *(uint *)(param_1 + 0x74) = in_r12 & ~((int)in_r12 >> 0x1f);
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined1 *)(param_1 + 0x8f) = param_5;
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


