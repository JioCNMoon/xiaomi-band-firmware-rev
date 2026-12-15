// nfc_gpio_irq_enable @ 0xc955159  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_gpio_irq_enable(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  iVar2 = func_0x0c9576e8(*piVar3 + 0x10,_DAT_0c9551b8);
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c9551c4,_DAT_0c9551c0,_DAT_0c9551bc);
  }
  else {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c9576ac();
    *(undefined1 *)((int)piVar3 + 0x3e) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
  }
  func_0x0ca46224(piVar3 + 1);
  func_0x0ca46224(piVar3 + 5);
  func_0x0ca46224(piVar3 + 9);
  return 0;
}


