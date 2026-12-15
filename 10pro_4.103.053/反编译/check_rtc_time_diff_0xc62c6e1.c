// check_rtc_time_diff @ 0xc62c6e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int check_rtc_time_diff(undefined4 param_1,int param_2)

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
  
  uVar1 = _DAT_0c62c754;
  iStack_24 = param_2 + 4;
  uStack_30 = _DAT_0c62c754;
  iStack_2c = param_1;
  iStack_28 = param_2 + 0x44;
  func_0x0ca4ef40(6,0,_DAT_0c62c75c,_DAT_0c62c758);
  aiStack_1c[0] = 0;
  iVar2 = func_0x0c37ae24(aiStack_1c,param_2 + 0x44,0xb);
  uStack_30 = _DAT_0c62c760;
  iStack_28 = aiStack_1c[0];
  iStack_2c = iVar2;
  func_0x0ca4ef40(6,0,_DAT_0c62c764,_DAT_0c62c758);
  if ((iVar2 != 0) || (aiStack_1c[0] == 0)) {
    uStack_30 = uVar1;
    iVar2 = func_0x0ca4ef40(4,0,_DAT_0c62c768,_DAT_0c62c758);
    return iVar2;
  }
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = _DAT_0c62e3f4;
  uStack_184 = 0;
  uVar3 = func_0x0c62dd38(auStack_178,&uStack_184);
  uVar1 = uStack_184;
  uStack_180 = 0;
  uStack_17c = 0;
  uVar3 = func_0x0c379e40(&uStack_180,8,uStack_184,uVar3);
  iVar2 = func_0x0c37a100(_DAT_0c62e3f8,0,uVar3,0);
  if (iVar2 != 0) {
    func_0x0ca4ef40(3,0,_DAT_0c62e404,_DAT_0c62e400,_DAT_0c62e3fc,iVar2);
  }
  func_0x0c379e18(uVar3);
  func_0x0ca57f88(uVar1);
  return iVar2;
}


