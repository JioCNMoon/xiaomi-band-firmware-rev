// nsh_session @ 0xc07ab48  (FUN_0c3a2658)

void nsh_session(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_78 [5];
  undefined4 uStack_64;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  
  aiStack_78[0] = param_1;
  if (param_2 == 0) {
    if (param_3 == 0) {
      return;
    }
    if (param_4 != 1) {
LAB_0c07abbc:
      func_0x0c0a7210(param_1,0x1c02cb35);
      func_0x0c0a7210(param_1,0x1c02cb79);
      iVar2 = func_0x0c0c7dd0(param_1,9,0);
      if (iVar2 != 1) {
        return;
      }
      lvx_notification_trigger_click_aggregation_cb(param_1);
      *(int *)(*(int *)(param_1 + 8) + 0x20) = *(int *)(*(int *)(param_1 + 8) + 0x20) + param_2;
      *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + param_3;
      func_0x0c077e60(param_1,param_2,param_3,1);
      iVar2 = func_0x0c0c7dd0(param_1,0xc,0);
      if (iVar2 != 1) {
        return;
      }
      func_0x0c078744(param_1);
      func_0x0c0c7dd0(param_1,0xb,0);
      return;
    }
    uVar1 = func_0x0c07c4b8();
    func_0x0c0a7118(aiStack_78);
    uStack_64 = 0x1c02c921;
  }
  else {
    if (param_4 != 1) goto LAB_0c07abbc;
    uVar1 = func_0x0c07c4b8();
    func_0x0c0a7118(aiStack_78);
    uStack_64 = 0x1c02c921;
    iVar2 = func_0x0c07cd04(uVar1);
    uStack_48 = func_0x0c0a73d8(iVar2 >> 1,200,400);
    iStack_54 = *(int *)(param_1 + 8);
    if (iStack_54 != 0) {
      iStack_54 = *(int *)(iStack_54 + 0x20);
      param_2 = param_2 + iStack_54;
    }
    aiStack_78[1] = 0x1c02cb79;
    uStack_58 = 0x1c05a131;
    uStack_50 = 0x80000000;
    iStack_4c = param_2;
    iVar2 = func_0x0c0c7dd0(param_1,9,aiStack_78);
    if (iVar2 != 1) {
      return;
    }
    func_0x0c0a7150(aiStack_78);
    if (param_3 == 0) {
      return;
    }
  }
  iVar2 = func_0x0c07cd2c(uVar1);
  uStack_48 = func_0x0c0a73d8(iVar2 >> 1,200,400);
  iStack_54 = *(int *)(param_1 + 8);
  if (iStack_54 != 0) {
    iStack_54 = *(int *)(iStack_54 + 0x24);
    param_3 = param_3 + iStack_54;
  }
  aiStack_78[1] = 0x1c02cb35;
  uStack_58 = 0x1c05a131;
  uStack_50 = 0x80000000;
  iStack_4c = param_3;
  iVar2 = func_0x0c0c7dd0(param_1,9,aiStack_78);
  if (iVar2 == 1) {
    func_0x0c0a7150(aiStack_78);
  }
  return;
}


