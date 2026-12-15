// FUN_0c516024 @ 0xc516024  (thumb)

void FUN_0c516024(int param_1,int param_2)

{
  int aiStack_14 [2];
  
  if (param_2 != 0) {
    aiStack_14[0] = param_2;
    FUN_0c5154b4(aiStack_14,param_1 + 0x70,0x2cc21854);
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_0c5154b4(aiStack_14,*(int *)(param_1 + 0xe4) + 0x70,0x2cbbd4d4);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc27e20,0x2cc27e0c,0x178);
  return;
}


