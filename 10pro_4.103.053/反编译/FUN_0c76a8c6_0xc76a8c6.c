// FUN_0c76a8c6 @ 0xc76a8c6  (thumb)

void FUN_0c76a8c6(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_stack_00000000;
  undefined1 auStack_1c [4];
  undefined1 *puStack_18;
  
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
          iVar2 = in_stack_00000000 * 5 + 1 + iVar2;
          puVar1 = auStack_1c + -(iVar2 + 7U & 0xfffffff8);
          func_0x0c596e18(puVar1,0,iVar2);
          puStack_18 = &stack0x00000004;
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


