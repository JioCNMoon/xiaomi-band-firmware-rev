// FUN_0c8325dc @ 0xc8325dc  (thumb)

void FUN_0c8325dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_118 [8];
  undefined4 uStack_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_a0;
  undefined *puStack_9c;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  func_0x0c5966b0(param_1,0xc831731);
  func_0x0c5966b0(param_1,&UNK_0c832de5);
  func_0x0c595d30(aiStack_118);
  uStack_cc = 0xa3;
  uStack_e4 = 0x15e;
  aiStack_118[1] = 0xc831731;
  uStack_c8 = 0x2660133;
  uStack_e0 = 0;
  uStack_f8 = 0x1c05e7c5;
  aiStack_118[0] = param_1;
  iVar1 = func_0x0c597298(param_1);
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x1c);
  iVar2 = func_0x0c595f78();
  iVar3 = func_0x0c596100(iVar1,0,0x12);
  iStack_a0 = iVar3;
  iVar4 = func_0x0c596100(iVar1,0,0x30);
  iStack_a0 = iVar4;
  iStack_a0 = func_0x0c596100(iVar1,0,0x34);
  if (iStack_a0 << 0x1d < 0) {
    iVar3 = iVar3 + iVar4;
  }
  if (param_2 != -1) {
    fStack_e8 = (float)(longlong)param_2;
    fStack_f0 = (float)(longlong)((iVar5 - (iVar6 - iVar2)) - iVar3);
    uStack_ec = 0xcf000000;
    func_0x0c597680(aiStack_118);
  }
  func_0x0c595d30(&iStack_a0);
  uStack_6c = 0x15e;
  puStack_9c = &UNK_0c832de5;
  uStack_50 = 0x2660133;
  uStack_54 = 0xa3;
  uStack_80 = 0x1c05e7c5;
  uStack_68 = 0;
  iStack_a0 = param_1;
  iVar1 = func_0x0c597298(param_1);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(iVar1 + 0x20);
  iVar2 = func_0x0c597318();
  iVar3 = func_0x0c596100(iVar1,0,0x10);
  iVar4 = func_0x0c596100(iVar1,0,0x30);
  iVar1 = func_0x0c596100(iVar1,0,0x34);
  if (iVar1 << 0x1e < 0) {
    iVar3 = iVar3 + iVar4;
  }
  if (param_3 != -1) {
    fStack_78 = (float)(longlong)((iVar5 - (iVar6 - iVar2)) - iVar3);
    fStack_70 = (float)(longlong)param_3;
    uStack_74 = 0xcf000000;
    func_0x0c597680(&iStack_a0);
  }
  return;
}


