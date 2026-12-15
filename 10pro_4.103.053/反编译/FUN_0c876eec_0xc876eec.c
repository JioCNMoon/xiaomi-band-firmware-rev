// FUN_0c876eec @ 0xc876eec  (thumb)

void FUN_0c876eec(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [16];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int aiStack_88 [4];
  undefined4 uStack_78;
  undefined1 *puStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_2c;
  
  iVar1 = func_0x0c596100(param_1,0x70000,0x11);
  aiStack_88[0] = iVar1;
  func_0x0c597250(aiStack_88);
  uStack_78 = param_2;
  func_0x0c596cb0(param_1,0x70000,aiStack_88);
  func_0x0c595ee0(auStack_a8,0x10,0x2ccb3144,param_4);
  aiStack_88[1] = 0x70000;
  aiStack_88[2] = 2;
  bStack_2c = bStack_2c | 0x40;
  aiStack_88[3] = param_4;
  puStack_6c = auStack_a8;
  func_0x0c596f78(&iStack_b0,auStack_a8,uStack_5c,uStack_40,uStack_44,0x1fffffff,0);
  iStack_94 = *(int *)(param_1 + 0x28) + iVar1;
  iStack_8c = iStack_ac + iStack_94;
  iVar1 = *(int *)(param_1 + 0x1c);
  iStack_98 = param_3 - iStack_b0 / 2;
  iStack_90 = param_3 + iStack_b0 / 2;
  if (iStack_98 < iVar1) {
    iStack_90 = iStack_90 + (iVar1 - iStack_98);
    iStack_98 = iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 < iStack_90) {
    iStack_98 = iStack_98 - (iStack_90 - iVar2);
    iStack_90 = iVar2;
  }
  if ((iVar1 <= iStack_90) && (iStack_98 <= iVar2)) {
    func_0x0c595e10(param_2,aiStack_88,&iStack_98);
    return;
  }
  return;
}


