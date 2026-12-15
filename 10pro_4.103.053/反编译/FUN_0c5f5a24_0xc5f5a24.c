// FUN_0c5f5a24 @ 0xc5f5a24  (thumb)

int FUN_0c5f5a24(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int aiStack_30 [3];
  
  uVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    iVar6 = 0;
  }
  else {
    uVar5 = 0;
    iVar6 = 0;
    do {
      iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),uVar5);
      iVar3 = func_0x0c596100(iVar2,0,0x5a);
      aiStack_30[0] = iVar3;
      iVar4 = func_0x0c596100(iVar2,0,0x5c);
      aiStack_30[0] = iVar4;
      aiStack_30[0] = func_0x0c596100(iVar2,0,0x5b);
      func_0x0c596f78(aiStack_30,*(undefined4 *)(iVar2 + 0x34),iVar3,aiStack_30[0],iVar4,0x1fffffff,
                      0);
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + aiStack_30[0];
    } while (uVar5 != uVar1);
  }
  iVar2 = func_0x0c596100(*(undefined4 *)(param_1 + 0x34),0,0x15);
  return iVar2 * (uVar1 - 1) + iVar6;
}


