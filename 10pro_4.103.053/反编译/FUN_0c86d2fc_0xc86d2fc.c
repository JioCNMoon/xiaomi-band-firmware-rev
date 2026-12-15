// FUN_0c86d2fc @ 0xc86d2fc  (thumb)

undefined4 FUN_0c86d2fc(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 0x10);
  if ((((*(int *)(param_1 + 4) == 0) && (iVar3 != 0)) &&
      (iVar1 = (**(code **)(iRam200eb21c + 0x58))(iVar3), iVar1 != 0)) &&
     (*(uint *)(iVar1 + 0x14) != 0)) {
    uVar4 = *(uint *)(iVar1 + 0x14) >> 0x10;
    iVar3 = 0;
  }
  iVar1 = FUN_0c8fcc64(uVar4,iVar3);
  if (iVar1 == 0) {
    sVar2 = *(short *)(param_1 + 6);
    if ((sVar2 != 0) ||
       (((*(int *)(param_1 + 0x10) != 0 &&
         (iVar3 = (**(code **)(iRam200eb21c + 0x58))(), iVar3 != 0)) &&
        (sVar2 = *(short *)(iVar3 + 0x16), sVar2 != 0)))) {
      FUN_0c86b820(*(undefined1 *)(param_1 + 8));
      (**(code **)(iRam200eade4 + 0x34))
                (sVar2,*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,param_1 + 0x20);
      FUN_0c86b83c();
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2ccc0750,0x2cbbdb48,0x2cdf9964);
  }
  else {
    FUN_0c8fcc2c(uVar4,iVar3);
  }
  return 0;
}


