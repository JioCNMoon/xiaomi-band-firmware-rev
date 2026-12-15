// FUN_0c873540 @ 0xc873540  (thumb)

void FUN_0c873540(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc13f4,0x2cc4b99c,0x2cdf9fa0);
    return;
  }
  puVar1 = (undefined4 *)func_0x0c596910(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cc4b99c,0x2cdf9fa0);
    return;
  }
  uVar2 = func_0x0c597298(param_1);
  iVar3 = FUN_0c8707f0(uVar2,param_1,puVar1,param_3 + 9);
  if (iVar3 != 0) {
    FUN_0c8fcaf8();
    FUN_0c8fcae8(iVar3,1);
  }
  func_0x0c596cf0(param_1,1);
  if (puVar1[1] == 0) {
    FUN_0ca4ef40(3,0,0x2ccc13d0,0x2cc4b99c,0x2cdf9fa0);
  }
  else {
    func_0x0c5963e8(puVar1[1],iVar3);
    func_0x0c595e50(puVar1[1],0xc872ee5,0x801b,param_1);
  }
  puVar1[3] = 1;
  puVar1[4] = 0;
  *puVar1 = param_2;
  puVar1[0xd] = *param_3;
  puVar1[0xe] = param_3[1];
  puVar1[0xb] = param_3[2];
  puVar1[0xc] = param_3[3];
  puVar1[0xf] = param_3[4];
  puVar1[0x10] = param_3[5];
  puVar1[0x11] = param_3[6];
  puVar1[0x12] = param_3[7];
  puVar1[7] = param_3[0x11];
  puVar1[8] = param_3[0x12];
  puVar1[9] = param_3[0x13];
  puVar1[10] = param_3[0x14];
  puVar1[5] = param_3[0xf];
  puVar1[6] = param_3[0x10];
  func_0x0c595d30(aiStack_98);
  uStack_70 = 0;
  uStack_78 = 0x1c05e611;
  aiStack_98[1] = 0xc873221;
  uStack_84 = 0xc8731b9;
  uStack_88 = 0;
  iStack_60 = -param_3[0xc];
  uStack_64 = param_3[0xb];
  uStack_6c = 0xcf000000;
  uStack_68 = 0x44800000;
  aiStack_98[0] = param_1;
  puStack_7c = puVar1;
  FUN_0c870b80();
  if (param_3[0x15] != 0) {
    FUN_0c870cb4(param_3[0x15],aiStack_98);
    return;
  }
  func_0x0c597680(aiStack_98);
  return;
}


