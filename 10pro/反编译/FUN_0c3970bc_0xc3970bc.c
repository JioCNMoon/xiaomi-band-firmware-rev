// FUN_0c3970bc @ 0xc3970bc  (thumb)

void FUN_0c3970bc(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  uVar5 = *param_3;
  uVar8 = *(uint *)(param_2 + 4);
  if (uVar5 + 0x46 < uVar8) {
    iVar9 = 0x46;
    *param_3 = uVar5 + 0x46;
  }
  else {
    *param_3 = uVar8;
    if (uVar8 <= uVar5) {
      return;
    }
    iVar9 = uVar8 - uVar5;
  }
  iVar1 = FUN_0c689664(iVar9);
  iVar10 = iVar1 + iVar9;
  iStack_48 = iVar1;
  iStack_40 = iVar10;
  func_0x0c4c8db0(iVar1,uVar5,iVar9);
  puStack_38 = (uint *)0x0;
  puStack_34 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  iStack_44 = iVar10;
  if (iVar9 == 0) {
    FUN_0c395a08(param_1,&puStack_38,&iStack_48);
    goto LAB_0c3970e4;
  }
  iVar3 = iVar9 * -0x6db6db6c;
  puVar2 = (uint *)FUN_0c689664(iVar3);
  puStack_30 = puVar2 + iVar9 * -0x1b6db6db;
  puVar4 = puVar2;
  if (puVar2 == (uint *)0x0) {
    if (puStack_30 != (uint *)0xc) {
      puVar4 = (uint *)0xc;
      goto LAB_0c397152;
    }
  }
  else {
LAB_0c397152:
    do {
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 3;
    } while (puStack_30 != puVar4);
  }
  iVar6 = iVar1;
  puVar4 = puVar2;
  puStack_38 = puVar2;
  puStack_34 = puVar2 + (((iVar3 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  do {
    iVar7 = iVar6 + 7;
    FUN_0c36eff4(iVar6,puVar4);
    puVar4 = puVar4 + 3;
    iVar6 = iVar7;
  } while (iVar7 != iVar10);
  FUN_0c395a08(param_1,&puStack_38,&iStack_48);
  puVar4 = puVar2 + (((iVar3 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  if (puVar2 != (uint *)0x0) {
    while (puVar11 = puVar4, puVar2 != puVar11) {
      puVar4 = puVar11 + -3;
      if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
        FUN_0c688864(puVar11[-1],*puVar4 & 0xfffffffe);
      }
    }
    FUN_0c688864(puVar2,iVar3);
  }
LAB_0c3970e4:
  FUN_0c688864(iVar1,iVar9);
  return;
}


