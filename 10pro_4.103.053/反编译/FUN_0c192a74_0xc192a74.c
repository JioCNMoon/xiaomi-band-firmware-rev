// FUN_0c192a74 @ 0xc192a74  (thumb)

void FUN_0c192a74(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int aiStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_50;
  undefined2 uStack_48;
  
  *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) & 0xfc | 3;
  *(byte *)(param_2 + 0x80) = *(byte *)(param_2 + 0x80) & 0xf1;
  *(undefined4 *)(param_2 + 0x5c) = 1;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0x5dc;
  *(undefined4 *)(param_2 + 0x58) = 0;
  uVar1 = FUN_0c188ac4(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  FUN_0c13f020(uVar1,0x20000064);
  FUN_0c1898d0(*(undefined4 *)(param_2 + 0x34),0x2ccef414);
  func_0x0c195b4c(*(undefined4 *)(param_2 + 0x34),0x1c07e579,0,0);
  FUN_0c13d544(param_2,0x400);
  FUN_0c13d5f0(param_2,0x800);
  FUN_0c19296c(param_2,0);
  iStack_5c = func_0x0c195d2c(param_2,0x60000,100);
  aiStack_90[0] = iStack_5c;
  if (iStack_5c == 0) {
    FUN_0c172504(param_2,0x1c07e359);
    *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) | 1;
    return;
  }
  FUN_0c1723e0(aiStack_90);
  aiStack_90[1] = 0x1c07e359;
  uStack_68 = 0x3f800000;
  uStack_64 = 0xcf000000;
  uStack_60 = 0;
  uStack_70 = 0x1c05e7a9;
  uStack_48 = 0xffff;
  aiStack_90[0] = param_2;
  iStack_50 = iStack_5c;
  FUN_0c172428(aiStack_90);
  return;
}


