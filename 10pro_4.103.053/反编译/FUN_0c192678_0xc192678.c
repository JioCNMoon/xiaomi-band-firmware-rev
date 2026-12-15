// FUN_0c192678 @ 0xc192678  (thumb)

void FUN_0c192678(int param_1)

{
  int aiStack_88 [8];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_48;
  undefined2 uStack_40;
  
  iStack_54 = func_0x0c195d2c(param_1,0x60000,100);
  aiStack_88[0] = iStack_54;
  if (iStack_54 == 0) {
    FUN_0c172504(param_1,0x1c07e359);
    *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) | 1;
    return;
  }
  FUN_0c1723e0(aiStack_88);
  aiStack_88[1] = 0x1c07e359;
  uStack_60 = 0x3f800000;
  uStack_5c = 0xcf000000;
  uStack_58 = 0;
  uStack_68 = 0x1c05e7a9;
  uStack_40 = 0xffff;
  aiStack_88[0] = param_1;
  iStack_48 = iStack_54;
  FUN_0c172428(aiStack_88);
  return;
}


