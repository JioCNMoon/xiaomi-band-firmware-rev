// FUN_0c773898 @ 0xc773898  (thumb)

void FUN_0c773898(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_28 [4];
  undefined1 *puStack_24;
  
  if (param_2 == 2) {
    return;
  }
  if (param_1 == 0x32b) {
    return;
  }
  cVar2 = FUN_0c76ba24(2);
  if ((byte)(cVar2 - 1U) < 10) {
    if (param_3 == 1) {
      return;
    }
    bVar3 = FUN_0c76ba24(2);
    if (param_3 != 2) {
      if ((param_3 == 4) && (lVar9 = FUN_0c76ba24(5), lVar9 == 8)) {
        FUN_0c76a8b0(1,4,2);
        FUN_0c76a988();
      }
      goto FUN_0c76a8c4;
    }
  }
  else {
    bVar3 = FUN_0c76ba24(2);
    if (param_3 != 2) goto FUN_0c76a8c4;
  }
  if (((9 < bVar3 - 1) && (bVar3 != 0x14)) && (iVar8 = FUN_0c79f5b8(param_1), iVar8 != 0)) {
    puVar6 = (undefined4 *)FUN_0c7a27f4(iVar8,0x4c);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c77d0b0(*puVar6);
    }
    FUN_0ca57f88(iVar8);
  }
FUN_0c76a8c4:
  uVar5 = FUN_0c76a8b0(1,param_3);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar7 = 0;
    do {
      iVar4 = iRam2010e0bc + 8 + uVar7 * 8;
      iVar8 = uVar7 * 8;
      uVar7 = uVar7 + 1 & 0xff;
      if (uVar5 == ((uint)*(byte *)(iVar4 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar8) << 0x10 | (uint)*(byte *)(iVar4 + 2)))
      {
        iVar8 = *(int *)(iVar4 + 4);
        if (iVar8 != 0) {
          iVar4 = func_0x0c5975d8(iVar8);
          puVar1 = auStack_28 + -(iVar4 + 8U & 0xfffffff8);
          func_0x0c596e18(puVar1,0,iVar4 + 1);
          puStack_24 = &stack0xfffffff8;
          FUN_0ca46ac0(puVar1,iVar4 + 1,iVar8);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,puVar1,0);
          return;
        }
        break;
      }
    } while (uVar7 < *(uint *)(iRam2010e0bc + 4));
  }
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904,0x2cddc1e8,uVar5);
  return;
}


