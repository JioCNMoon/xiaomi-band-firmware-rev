// FUN_0c6c9978 @ 0xc6c9978  (thumb)

void FUN_0c6c9978(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c597408();
  iVar2 = iRam20108ed4;
  iVar5 = iRam20108ec8;
  if (cRam20108efd == '\0') {
    iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (iVar2 == 0) {
      return;
    }
    piVar4 = *(int **)(iVar2 + 0x44);
    if (piVar4 == (int *)0x0) {
      return;
    }
    if (*(short *)(iVar2 + 0x14) != 0) {
      return;
    }
    iVar2 = piVar4[2];
    iVar5 = *piVar4;
  }
  if (iVar5 != 0) {
    iVar2 = FUN_0c6cf5b0(iVar2);
    if (iVar2 == 0) {
      iVar2 = func_0x0c5971f8(param_1);
      if (iVar2 != 0) {
        uStack_44 = *(undefined4 *)(iVar2 + 0x1c);
        uStack_40 = *(undefined4 *)(iVar2 + 0x20);
        iVar3 = FUN_0c8fcb78();
        if ((iVar3 == 0) || (iVar3 = FUN_0c8fc760(), iVar3 == 0)) {
          uVar1 = uVar1 & 0xffff;
        }
        else {
          uVar1 = FUN_0c8fc770();
        }
        (**(code **)(iVar5 + 0x10))(iVar5,uVar1,iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c6c99e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200eade4 + 0x50))(0x100000,uStack_44,uStack_40);
        return;
      }
    }
    else {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_4c = 0x2cbe1408;
      FUN_0c8fb0e8(&uStack_58);
      iVar2 = (**(code **)(iRam200eb21c + 4))(uVar1 & 0xffff);
      if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x16) << 0x1d))) {
        iVar2 = (**(code **)(iRam200eade4 + 0x68))(1);
        if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x44) != 0 && (*(short *)(iVar2 + 0x14) == 0)))) {
          *(undefined1 *)(*(int *)(iVar2 + 0x44) + 0x31) = 1;
        }
        func_0x0c596e18(&uStack_44,0,0x2c);
        uStack_30 = 0xc871e21;
        uStack_24 = 0xc871e51;
        uStack_40 = 0x10002;
        uStack_38 = uVar1;
        (*pcRam200eae94)(&uStack_44);
      }
    }
  }
  return;
}


