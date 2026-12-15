// FUN_0c6b7b58 @ 0xc6b7b58  (thumb)

void FUN_0c6b7b58(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 5) {
    for (iVar1 = func_0x0c5976f0(param_1); iVar1 != 0; iVar1 = func_0x0c597298(iVar1)) {
      iVar2 = func_0x0c5968e8(iVar1);
      if (iVar2 == 0x2cdd0ab4) {
        FUN_0c6b6ee4(iVar1);
        break;
      }
    }
    uVar3 = func_0x0c597408(param_1);
    if (uVar3 != 0) {
      if ((iRam20108d38 != 0) && (iVar1 = FUN_0c899f14(), 0 < iVar1)) {
        iVar2 = 0;
        do {
          iVar4 = FUN_0c899f88(iRam20108d38,iVar2);
          iVar2 = iVar2 + 1;
          if (((iVar4 != 0) && (uVar5 = *(uint *)(iVar4 + 0x28), uVar5 != 0)) &&
             (uVar3 >> 8 == uVar5 >> 8)) {
            if (iRam20108d54 != 0) {
              (**(code **)(iRam20108d54 + 0x48))(iRam20108d54,uVar5 & 0xff);
            }
            break;
          }
        } while (iVar1 != iVar2);
      }
      if (iRam20108d50 != 0) {
        (**(code **)(iRam20108d50 + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x0c6b7be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam20108d50 + 0x38))();
        return;
      }
    }
  }
  return;
}


