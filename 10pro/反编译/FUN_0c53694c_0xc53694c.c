// FUN_0c53694c @ 0xc53694c  (thumb)

void FUN_0c53694c(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_92;
  undefined4 uStack_8e;
  uint uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_3a;
  undefined4 uStack_36;
  
  func_0x0c4c88c8(param_1,&UNK_0c5f5db1);
  func_0x0c4c88c8(param_1,&UNK_0c5f6211);
  func_0x0c4c8930(&uStack_d8);
  uStack_92 = 0xa3;
  uStack_a8 = 0x15e;
  uStack_8e = 0x2660133;
  puStack_d4 = &UNK_0c5f5db1;
  uStack_a4 = 0;
  uStack_b8 = 0x1c05a2e1;
  uStack_d8 = param_1;
  iVar1 = func_0x0c4c9578(param_1);
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(iVar1 + 0x1c);
  iVar2 = func_0x0c4c8630();
  uVar3 = func_0x0c4c9448(iVar1,0,0x12);
  uStack_80 = uVar3;
  uVar4 = func_0x0c4c9448(iVar1,0,0x30);
  uStack_80 = uVar4;
  uStack_80 = func_0x0c4c9448(iVar1,0,0x34);
  if ((uStack_80 & 4) != 0) {
    uVar3 = uVar3 + uVar4;
  }
  if (param_2 != -1) {
    iStack_b4 = (iVar5 - (iVar6 - iVar2)) - uVar3;
    uStack_b0 = 0x80000000;
    iStack_ac = param_2;
    func_0x0c4c7ce0(&uStack_d8);
  }
  func_0x0c4c8930(&uStack_80);
  uStack_50 = 0x15e;
  puStack_7c = &UNK_0c5f6211;
  uStack_36 = 0x2660133;
  uStack_3a = 0xa3;
  uStack_60 = 0x1c05a2e1;
  uStack_4c = 0;
  uStack_80 = param_1;
  iVar1 = func_0x0c4c9578(param_1);
  iVar8 = *(int *)(param_1 + 0x20);
  iVar7 = *(int *)(iVar1 + 0x20);
  iVar2 = func_0x0c4c7f80();
  iVar5 = func_0x0c4c9448(iVar1,0,0x10);
  iVar6 = func_0x0c4c9448(iVar1,0,0x30);
  iVar1 = func_0x0c4c9448(iVar1,0,0x34);
  if (iVar1 << 0x1e < 0) {
    iVar5 = iVar5 + iVar6;
  }
  iStack_5c = (iVar8 - (iVar7 - iVar2)) - iVar5;
  uStack_58 = 0x80000000;
  uStack_54 = param_3;
  func_0x0c4c7ce0(&uStack_80);
  return;
}


