// FUN_0c7f36c0 @ 0xc7f36c0  (thumb)

void FUN_0c7f36c0(int param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char acStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_0c9005fc(acStack_e0,7);
    if (acStack_e0[0] == '\0') {
      FUN_0ca4ef40(6,0,0x2cca700c,0x2cca65c0,0x2cde9590);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x114);
    uVar2 = (uint)param_2;
    FUN_0ca4ef40(6,0,0x2cca7024,0x2cca65c0,0x2cde9590,*(undefined4 *)(iVar3 + 8),uVar2);
    iVar3 = *(int *)(iVar3 + 8);
    iRam20113b44 = iVar3;
    if (iVar3 - 0x1eU < 0xd3) {
      if (param_2 == 0) {
        FUN_0ca4ef40(6,0,0x2cca6f84,0x2cca65c0,0x2cde95fc,iVar3,uVar2);
        uStack_40 = 1;
        func_0x0c596e18(&uStack_38,0,0x20);
        iVar1 = FUN_0c925c80();
        uStack_34 = *(undefined4 *)(iVar1 + 0x34);
        iVar1 = FUN_0c925c80();
        uStack_30 = *(undefined4 *)(iVar1 + 0x44);
        uStack_28 = 2;
        uStack_20 = FUN_0ca9d318(iVar3);
        puStack_3c = &uStack_38;
        iVar3 = (**(code **)(iRam20113d40 + 0x24))(uRam20113d44,uStack_38,uStack_34,uStack_30);
        if (iVar3 != 0) {
          uStack_44 = (**(code **)(iRam20113d40 + 0x1c))(uRam20113d44,&uStack_40);
          uStack_48 = 0x2cde95fc;
          FUN_0ca4ef40(6,0,0x2cca6664,0x2cca65c0);
        }
        return;
      }
      if (0x1e < param_2) {
        iVar1 = iVar3;
        FUN_0ca4ef40(6,0,0x2cca6f84,0x2cca65c0,0x2cde95fc,iVar3,uVar2);
        FUN_0c7f2abc(iVar3);
        func_0x0c596e18(auStack_d8,0,200);
        uStack_d0 = 0x101;
        auStack_d8[0] = 2;
        FUN_0c903338(auStack_d8);
        if (iRam20113d34 != 0) {
          FUN_0ca4ef40(6,0,0x2cca6f00,0x2cca65c0,0x2cde957c,iVar1);
          FUN_0c8ee588(iRam20113d34);
          iRam20113d34 = 0;
        }
      }
    }
  }
  return;
}


