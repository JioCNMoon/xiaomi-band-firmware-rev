// FUN_0c7f2b4c @ 0xc7f2b4c  (thumb)

void FUN_0c7f2b4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char acStack_58 [8];
  undefined4 uStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_30;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_0c9005fc(acStack_58,7);
    if (acStack_58[0] == '\0') {
      FUN_0ca4ef40(6,0,0x2cca69b0,0x2cca65c0,0x2cde9554);
      return;
    }
    iVar4 = *(int *)(param_1 + 0x114);
    FUN_0ca4ef40(6,0,0x2cca69c8,0x2cca65c0,0x2cde9554,*(undefined1 *)(iVar4 + 8));
    if (*(byte *)(iVar4 + 8) - 0x46 < 0x1f) {
      FUN_0ca61a5c(1,&uStack_48);
      uVar3 = uRam20113b3c + CARRY4((uint)uRam20113b40,uRam20113b38);
      bVar5 = uRam20113b40 + uRam20113b38 <= uStack_48;
      if (uVar3 < uStack_44 || uStack_44 - uVar3 < (uint)bVar5) {
        FUN_0ca61a5c(1,&uStack_48,(uStack_44 - uVar3) - (uint)!bVar5);
        uRam20113b38 = uStack_48;
        uRam20113b3c = uStack_44;
        uStack_50 = 1;
        func_0x0c596e18(&uStack_48,0,0x20);
        iVar1 = FUN_0c925c80();
        uStack_44 = *(undefined4 *)(iVar1 + 0x34);
        iVar1 = FUN_0c925c80();
        uStack_40 = *(undefined4 *)(iVar1 + 0x50);
        uStack_38 = 2;
        uStack_30 = FUN_0ca9d318(*(undefined1 *)(iVar4 + 8));
        puStack_4c = &uStack_48;
        iVar4 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_48,uStack_44,uStack_40);
        if (iVar4 != 0) {
          uVar2 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_50);
          FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0,0x2cde9554,uVar2);
        }
      }
    }
  }
  return;
}


