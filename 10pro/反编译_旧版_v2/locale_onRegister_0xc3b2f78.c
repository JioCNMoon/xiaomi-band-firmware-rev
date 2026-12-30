// locale_onRegister @ 0xc3b2f78  (FUN_0c3a2658)

undefined4 locale_onRegister(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  func_0x0c141fe0(0,&uStack_40);
  uStack_48 = uStack_40;
  uStack_44 = uStack_3c;
  func_0x0c1349ac(&uStack_48,&uStack_40);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = (iStack_2c + 0x76c) * 10000 + iStack_30 * 100 + 100 + iStack_34;
  if (iVar2 == 0) {
    uVar1 = notify_disk_space_insufficient(param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    func_0x0c130d20(6,0x2cb79888,0x2cb79840);
    iVar2 = *(int *)(param_1 + 0x24);
  }
  if (iVar3 != iVar2) {
    func_0x0c130d20(6,0x2cb798a8,0x2cb79840,iVar3);
    return 1;
  }
  func_0x0c130d20(6,0x2cb798cc,0x2cb79840);
  return 0;
}


