// FUN_0c76a8c4 @ 0xc76a8c4  (thumb)

void FUN_0c76a8c4(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar3 = 0;
    do {
      iVar2 = iRam2010e0bc + 8 + uVar3 * 8;
      iVar4 = uVar3 * 8;
      uVar3 = uVar3 + 1 & 0xff;
      if (param_1 ==
          ((uint)*(byte *)(iVar2 + 1) << 8 | (uint)*(byte *)(iRam2010e0bc + 8 + iVar4) << 0x10 |
          (uint)*(byte *)(iVar2 + 2))) {
        iVar4 = *(int *)(iVar2 + 4);
        if (iVar4 != 0) {
          iVar2 = func_0x0c5975d8(iVar4);
          iVar2 = param_2 * 5 + 1 + iVar2;
          puVar1 = auStack_28 + -(iVar2 + 7U & 0xfffffff8);
          func_0x0c596e18(puVar1,0,iVar2);
          puStack_24 = &uStack_8;
          FUN_0ca46ac0(puVar1,iVar2,iVar4);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,puVar1,0);
          return;
        }
        break;
      }
    } while (uVar3 < *(uint *)(iRam2010e0bc + 4));
  }
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904,0x2cddc1e8,param_1);
  return;
}


