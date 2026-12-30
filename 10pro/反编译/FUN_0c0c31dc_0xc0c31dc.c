// FUN_0c0c31dc @ 0xc0c31dc  (thumb)

void FUN_0c0c31dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_1b8 [16];
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  uint auStack_dc [4];
  undefined4 uStack_cc;
  
  iVar1 = func_0x0c0c7db8();
  uVar2 = func_0x0c0c7be0(param_1);
  FUN_0c077ca8(iVar1,auStack_1b8);
  FUN_0c081764(auStack_198);
  uStack_188 = uVar2;
  FUN_0c07685c(iVar1,0x20000,auStack_198);
  FUN_0c081840(uVar2,auStack_198,auStack_1b8);
  iVar3 = FUN_0c077b94(iVar1);
  iVar8 = ((*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x1c)) + 1) - iVar3;
  if (*(int *)(iVar1 + 0x34) == -1) {
    uVar4 = FUN_0c076204(iVar1);
    iStack_1a8 = iVar8;
    if ((uVar4 & 1) == 0) {
      iStack_1a8 = 0;
    }
  }
  else {
    iVar7 = iVar8 * *(int *)(iVar1 + 0x34);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 0xff;
    }
    iStack_1a8 = iVar7 >> 8;
  }
  auStack_dc[0] = func_0x0c0c7f18(iVar1,0,0x27);
  if ((auStack_dc[0] & 0xff) == 1) {
    iStack_1a8 = iVar8 - iStack_1a8;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iStack_1a8 = iStack_1a8 + *(int *)(iVar1 + 0x1c);
  iStack_1a4 = *(int *)(iVar1 + 0x20);
  iStack_1a0 = iVar3 + -1 + iStack_1a8;
  iStack_19c = *(int *)(iVar1 + 0x28);
  uVar4 = func_0x0c0c7f18(iVar1,0x30000,0x12);
  auStack_dc[0] = uVar4;
  uVar5 = func_0x0c0c7f18(iVar1,0x30000,0x13);
  auStack_dc[0] = uVar5;
  uVar6 = func_0x0c0c7f18(iVar1,0x30000,0x10);
  auStack_dc[0] = uVar6;
  auStack_dc[0] = func_0x0c0c7f18(iVar1,0x30000,0x11);
  iStack_1a8 = iStack_1a8 - uVar4;
  iStack_1a0 = iStack_1a0 + uVar5;
  iStack_1a4 = iStack_1a4 - uVar6;
  iStack_19c = iStack_19c + auStack_dc[0];
  FUN_0c081764(auStack_dc);
  uStack_cc = uVar2;
  FUN_0c07685c(iVar1,0x30000,auStack_dc);
  FUN_0c081840(uVar2,auStack_dc,&iStack_1a8);
  return;
}


