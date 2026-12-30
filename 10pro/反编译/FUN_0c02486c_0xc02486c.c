// FUN_0c02486c @ 0xc02486c  (thumb)

undefined4 FUN_0c02486c(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  puVar4 = (undefined4 *)0x200b27fc;
  if ((int)((uint)bRam200b2807 << 0x1e) < 0) {
    FUN_0c028c48(0x11,0x2009e2e4,0,param_2,param_2);
    param_1 = 0x2009e2c0;
    func_0x0c02933c(0x200b056f,0x294);
    puVar4 = extraout_r1;
  }
  if ((param_2 == 0) || (iVar1 = FUN_0c0242dc(*puVar4), (iVar1 - 1U & param_2) != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    while ((uVar3 < param_2 && (*(int *)(iRam200b08b8 + 4) << 0x1e < 0))) {
      if (*(int *)(iRam200b08b8 + 0xc) << 0x1e < 0) {
        if (iVar1 == 1) {
          uVar5 = (uint)*(byte *)(param_1 + uVar3);
        }
        else if (iVar1 == 2) {
          uVar5 = (uint)*(ushort *)(param_1 + uVar3);
        }
        else {
          uVar5 = *(uint *)(param_1 + uVar3);
        }
        *(uint *)(iRam200b08b8 + 8) = uVar5;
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
      uVar6 = FUN_0c02405c(0,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    } while ((int)uVar6 != 0);
  }
  return uVar2;
}


