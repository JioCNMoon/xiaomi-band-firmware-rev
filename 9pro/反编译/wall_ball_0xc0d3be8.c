// wall_ball @ 0xc0d3be8  (thumb)

undefined4 wall_ball(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_70;
  undefined1 auStack_6f [79];
  
  uVar2 = func_0x0c434888();
  if ((int)(uVar2 << 0x1f) < 0) {
    func_0x0c06b0e8(3,0x2c63b9a5,uVar2);
  }
  if (0x97 < uVar2) {
    func_0x0c06b0e8(3,0x2c63b9e0);
  }
  iVar3 = 0;
  puVar4 = &uStack_70;
  do {
    uStack_74 = *(undefined1 *)(param_1 + iVar3 * 2);
    uStack_73 = *(undefined1 *)(param_1 + 1 + iVar3 * 2);
    uStack_72 = 0;
    uVar1 = func_0x0c065a9c(&uStack_74,0,0x10);
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
  } while (iVar3 != 0x4b);
  func_0x0c0bc790();
  func_0x0c0b4f04();
  func_0x0c4349f0(0x200b946c,&uStack_70,0x50);
  uRam200b946c = 0xa5;
  uRam200b94ba = func_0x0c0b4ed2(0x200b946c,0x4e);
  func_0x0c45f93c(0x2807c000,0x200b926c);
  func_0x0c0bc7b4();
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


