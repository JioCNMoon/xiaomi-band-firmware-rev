// FUN_0c3a944c @ 0xc3a944c  (thumb)

void FUN_0c3a944c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [16];
  
  uVar1 = FUN_0c38661e(*(undefined4 *)(param_1 + 0x254),0x20000);
  iVar2 = FUN_0c38662a(*(undefined4 *)(param_1 + 0x254),0x20000);
  FUN_0c3b3dcc(auStack_24,uVar1 & 0xffffff | iVar2 << 0x18);
  uVar3 = FUN_0c37e620(param_1,auStack_24);
  *param_2 = uVar3;
  FUN_0c0761d8(auStack_24);
  return;
}


