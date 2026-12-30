// FUN_0c006df0 @ 0xc006df0  (thumb)

undefined4 FUN_0c006df0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  puVar4 = (undefined4 *)0x20082d00;
  if ((int)((uint)bRam20082d0b << 0x1e) < 0) {
    BreamLtoData_Init(0x11,0x200804b5,0,param_2,param_2);
    param_1 = 0x20080491;
    func_0x0c00b744(0x20080898,0x294);
    puVar4 = extraout_r1;
  }
  if ((param_2 == 0) || (iVar1 = FUN_0c006854(*puVar4), (iVar1 - 1U & param_2) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    while ((uVar3 < param_2 && (*(int *)(iRam20081228 + 4) << 0x1e < 0))) {
      if (*(int *)(iRam20081228 + 0xc) << 0x1e < 0) {
        if (iVar1 == 1) {
          uVar5 = (uint)*(byte *)(param_1 + uVar3);
        }
        else if (iVar1 == 2) {
          uVar5 = (uint)(ushort)*(uint *)(param_1 + uVar3);
        }
        else {
          uVar5 = *(uint *)(param_1 + uVar3);
        }
        *(uint *)(iRam20081228 + 8) = uVar5;
        uVar3 = uVar3 + iVar1;
      }
    }
    if (uVar3 < param_2) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    do {
      uVar6 = FUN_0c0065d4(0,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    } while ((int)uVar6 != 0);
  }
  return uVar2;
}


