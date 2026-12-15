// FUN_0c7c5464 @ 0xc7c5464  (thumb)

void FUN_0c7c5464(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_28;
  undefined1 *puStack_24;
  uint uStack_20;
  
  if (param_1 == 0) {
    uStack_28 = 0x2cde5ef0;
    FUN_0ca4ef40(3,0,0x2cc9def8,0x2cca1904);
    return;
  }
  FUN_0c76a8b0(4,8,1);
  uStack_20 = (uint)*(byte *)(param_1 + 4);
  uStack_28 = 0x2cde5ef0;
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0xc);
  puStack_24 = (undefined1 *)uVar6;
  FUN_0ca4ef40(6,0,0x2cc9df14,0x2cca1904);
  if (uVar6 - 1 < 0x438) {
    uVar3 = FUN_0c76a8b0(4,8);
    uStack_28 = uVar6 % 0x3c;
    FUN_0c76a8c4(uVar3,3,uVar5);
    return;
  }
  uVar6 = FUN_0c76a8b0(4,8);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar4 = 0;
    do {
      iVar1 = iRam2010e0bc + 8 + uVar4 * 8;
      iVar7 = uVar4 * 8;
      uVar4 = uVar4 + 1 & 0xff;
      if (uVar6 == ((uint)*(byte *)(iVar1 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar7) << 0x10 | (uint)*(byte *)(iVar1 + 2)))
      {
        iVar7 = *(int *)(iVar1 + 4);
        if (iVar7 != 0) {
          iVar2 = func_0x0c5975d8(iVar7);
          iVar1 = (int)&uStack_28 - (iVar2 + 0xdU & 0xfffffff8);
          func_0x0c596e18(iVar1,0,iVar2 + 6);
          puStack_24 = &stack0xfffffff8;
          FUN_0ca46ac0(iVar1,iVar2 + 6,iVar7);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar1,0);
          return;
        }
        break;
      }
    } while (uVar4 < *(uint *)(iRam2010e0bc + 4));
  }
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904,0x2cddc1e8,uVar6);
  return;
}


