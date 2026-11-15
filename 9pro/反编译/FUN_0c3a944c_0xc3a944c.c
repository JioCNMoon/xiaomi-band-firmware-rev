//  @ 0xc3a944c  (thumb)

void FUN_0c3a944c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [16];
  
  uVar1 = func_0x0c38661e(*(undefined4 *)(param_1 + 0x254),0x20000);
  iVar2 = func_0x0c38662a(*(undefined4 *)(param_1 + 0x254),0x20000);
  func_0x0c3b3dcc(auStack_24,uVar1 & 0xffffff | iVar2 << 0x18);
  uVar3 = func_0x0c37e620(param_1,auStack_24);
  *param_2 = uVar3;
  func_0x0c0761d8(auStack_24);
  return;
}


