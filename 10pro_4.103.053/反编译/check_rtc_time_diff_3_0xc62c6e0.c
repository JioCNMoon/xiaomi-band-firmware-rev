// check_rtc_time_diff_3 @ 0xc62c6e0  (thumb)

int check_rtc_time_diff_3(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 auStack_178 [82];
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int aiStack_1c [2];
  
  iStack_24 = param_2 + 4;
  uStack_30 = 0x2cdc7768;
  iStack_2c = param_1;
  iStack_28 = param_2 + 0x44;
  FUN_0ca4ef40(6,0,0x2cc4e5fc,0x2cc4e0d8);
  aiStack_1c[0] = 0;
  iVar2 = FUN_0c37ae24(aiStack_1c,param_2 + 0x44,0xb);
  uStack_30 = 0x2cdc777c;
  iStack_28 = aiStack_1c[0];
  iStack_2c = iVar2;
  FUN_0ca4ef40(6,0,0x2cc4e63c,0x2cc4e0d8);
  if ((iVar2 == 0) && (aiStack_1c[0] != 0)) {
    func_0x0c596e18(auStack_178,0,0x160);
    auStack_178[0] = 0x191b17;
    uStack_184 = 0;
    uVar3 = FUN_0c62dd38(auStack_178,&uStack_184);
    uVar1 = uStack_184;
    uStack_180 = 0;
    uStack_17c = 0;
    uVar3 = FUN_0c379e40(&uStack_180,8,uStack_184,uVar3);
    iVar2 = FUN_0c37a100(0x2cc4ee34,0,uVar3,0);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cc4ee44,0x2cc4e0d8,0x2cdc7ab8,iVar2);
    }
    FUN_0c379e18(uVar3);
    FUN_0ca57f88(uVar1);
    return iVar2;
  }
  uStack_30 = 0x2cdc7768;
  iVar2 = FUN_0ca4ef40(4,0,0x2cc4e664,0x2cc4e0d8);
  return iVar2;
}


