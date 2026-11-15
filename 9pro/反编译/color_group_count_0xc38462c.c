// color_group_count @ 0xc38462c  (thumb)

void color_group_count(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [16];
  
  uVar2 = func_0x0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x55);
  bVar1 = func_0x0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x56);
  func_0x0c3b3dcc(auStack_24,uVar2 & 0xffffff | (uint)bVar1 << 0x18);
  uVar3 = FUN_0c37e620(param_1,auStack_24);
  *param_2 = uVar3;
  func_0x0c0761d8(auStack_24);
  return;
}


