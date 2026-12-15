// FUN_0c7f2164 @ 0xc7f2164  (thumb)

void FUN_0c7f2164(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_38;
  byte bStack_30;
  
  bStack_30 = FUN_0c8fb718();
  bStack_30 = bStack_30 ^ 1;
  if (bRam20113b30 != bStack_30) {
    bRam20113b30 = bStack_30;
    FUN_0ca4ef40(6,0,0x2cca6634,0x2cca65c0,0x2cde9668,bStack_30);
    uStack_50 = 1;
    func_0x0c596e18(&uStack_48,0,0x20);
    iVar1 = FUN_0c925c80();
    uStack_44 = *(undefined4 *)(iVar1 + 0x98);
    iVar1 = FUN_0c925c80();
    uStack_40 = *(undefined4 *)(iVar1 + 0xac);
    uStack_38 = 1;
    puStack_4c = &uStack_48;
    iVar1 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_48,uStack_44,uStack_40);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_50);
      FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0,0x2cde9668,uVar2);
    }
  }
  return;
}


