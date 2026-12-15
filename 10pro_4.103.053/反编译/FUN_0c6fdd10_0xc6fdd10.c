// FUN_0c6fdd10 @ 0xc6fdd10  (thumb)

void FUN_0c6fdd10(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_84;
  int iStack_7c;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  uVar4 = *(undefined4 *)(param_1 + 0x38);
  func_0x0c5966b0(uVar4,&UNK_0c6fde35);
  func_0x0c5974f0(uVar4);
  iVar1 = func_0x0c596060(uVar4);
  iVar2 = func_0x0c596ae8(uVar4);
  uVar3 = -(iVar1 + iVar2 & ~(iVar1 + iVar2 >> 0x1f));
  param_2 = param_2 & (int)param_2 >> 0x1f;
  if ((int)uVar3 < (int)param_2) {
    uVar3 = param_2;
  }
  func_0x0c595d30(&uStack_98);
  uStack_84 = 0xc6fdcf5;
  uStack_98 = uVar4;
  iStack_7c = param_1;
  uStack_64 = func_0x0c596418(300,200,400);
  iVar1 = func_0x0c597318(uVar4);
  fStack_68 = (float)(longlong)(int)uVar3;
  fStack_70 = (float)(longlong)-iVar1;
  uStack_6c = 0xcf000000;
  uStack_78 = 0x1c05e5c1;
  puStack_94 = &UNK_0c6fde35;
  func_0x0c596a48(uVar4,9,&uStack_98);
  uVar4 = func_0x0c597680(&uStack_98);
  *(undefined4 *)(param_1 + 0x9c) = uVar4;
  return;
}


