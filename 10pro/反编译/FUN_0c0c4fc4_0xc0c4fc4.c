// FUN_0c0c4fc4 @ 0xc0c4fc4  (thumb)

void FUN_0c0c4fc4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int aiStack_70 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_34;
  undefined2 uStack_2c;
  
  *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) & 0xfc | 3;
  *(byte *)(param_2 + 0x78) = *(byte *)(param_2 + 0x78) & 0xf1;
  *(undefined4 *)(param_2 + 0x4c) = 0x5dc;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x54) = 1;
  *(undefined4 *)(param_2 + 0x50) = 0;
  uVar1 = ABhKh(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  FUN_0c077770(uVar1,0x20000064);
  FUN_0c0bc478(*(undefined4 *)(param_2 + 0x34),0x2cb31d9c);
  func_0x0c0c7798(*(undefined4 *)(param_2 + 0x34),0x1c0778ed,0,0);
  FUN_0c076018(param_2,0x400);
  FUN_0c0760c4(param_2,0x800);
  FUN_0c0c4e54(param_2,0);
  iStack_40 = func_0x0c0c7f18(param_2,0x60000,100);
  aiStack_70[0] = iStack_40;
  if (iStack_40 == 0) {
    FUN_0c0a7210(param_2,0x1c0777d5);
    *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) | 1;
    return;
  }
  FUN_0c0a7118(aiStack_70);
  aiStack_70[1] = 0x1c0777d5;
  uStack_48 = 0x80000000;
  uStack_44 = 0;
  uStack_4c = 1;
  uStack_50 = 0x1c05a2c9;
  uStack_2c = 0xffff;
  aiStack_70[0] = param_2;
  iStack_34 = iStack_40;
  hYh(aiStack_70);
  return;
}


