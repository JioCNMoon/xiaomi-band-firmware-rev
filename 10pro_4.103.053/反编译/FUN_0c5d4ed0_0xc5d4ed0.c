// FUN_0c5d4ed0 @ 0xc5d4ed0  (thumb)

void FUN_0c5d4ed0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  uVar2 = uStack_30 * 0x3e01;
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar6 = iStack_28 / 1000;
  uVar5 = uStack_30 * 0xf8040;
  bVar7 = CARRY4(uStack_30 * 999999,uStack_30);
  uVar1 = uStack_30 * 1000000;
  uStack_30 = uVar1 + uVar6;
  iStack_28 = *(undefined4 *)(param_2 + 8);
  iStack_2c = iStack_2c +
              (((iVar4 * 0x40 | uVar2 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar2)) + (uint)bVar7 +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar1,uVar6);
  uStack_20 = *(undefined4 *)(param_2 + 0x10);
  uStack_1c = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0x34) < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,0);
    iVar4 = *(int *)(param_1 + 0x38);
  }
  else {
    if ((((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 4) << 0x1f < 0))
        || ((*(int *)(param_1 + 0x2c) != 0 && (*(int *)(*(int *)(param_1 + 0x2c) + 4) << 0x1f < 0)))
        ) && (uVar6 = (uint)uRam2cd80e4c,
             uVar2 = FUN_0c287554(*(int *)(param_1 + 0x34),&uStack_30,uVar6), uVar2 != uVar6)) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
    }
    iVar4 = *(int *)(param_1 + 0x38);
  }
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,1);
    iVar4 = *(int *)(param_1 + 0x3c);
  }
  else {
    uVar6 = (uint)uRam2cd80e4c;
    uVar2 = FUN_0c287554(iVar4,&uStack_30,uVar6);
    if (uVar2 != uVar6) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
    }
    iVar4 = *(int *)(param_1 + 0x3c);
  }
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,2);
    iVar4 = *(int *)(param_1 + 0x40);
  }
  else {
    if ((((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 4) << 0x1d < 0))
        || ((*(int *)(param_1 + 0x2c) != 0 && (*(int *)(*(int *)(param_1 + 0x2c) + 4) << 0x1d < 0)))
        ) && (uVar6 = (uint)uRam2cd80e4c, uVar2 = FUN_0c287554(iVar4,&uStack_30,uVar6),
             uVar2 != uVar6)) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
    }
    iVar4 = *(int *)(param_1 + 0x40);
  }
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,3);
    iVar4 = *(int *)(param_1 + 0x44);
  }
  else {
    if ((((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 4) << 0x1c < 0))
        || ((*(int *)(param_1 + 0x2c) != 0 && (*(int *)(*(int *)(param_1 + 0x2c) + 4) << 0x1c < 0)))
        ) && (uVar6 = (uint)uRam2cd80e4c, uVar2 = FUN_0c287554(iVar4,&uStack_30,uVar6),
             uVar2 != uVar6)) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
    }
    iVar4 = *(int *)(param_1 + 0x44);
  }
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,4);
    iVar4 = *(int *)(param_1 + 0x48);
  }
  else {
    if ((((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 4) << 0x1b < 0))
        || ((*(int *)(param_1 + 0x2c) != 0 && (*(int *)(*(int *)(param_1 + 0x2c) + 4) << 0x1b < 0)))
        ) && (uVar6 = (uint)uRam2cd80e4c, uVar2 = FUN_0c287554(iVar4,&uStack_30,uVar6),
             uVar2 != uVar6)) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
    }
    iVar4 = *(int *)(param_1 + 0x48);
  }
  if (iVar4 < 0) {
    FUN_0ca4ef40(3,0,0x2cc3cd84,0x2cc3ccc8,5);
    return;
  }
  if ((((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 4) << 0x1a < 0)) ||
      ((*(int *)(param_1 + 0x2c) != 0 && (*(int *)(*(int *)(param_1 + 0x2c) + 4) << 0x1a < 0)))) &&
     (uVar6 = (uint)uRam2cd80e4c, uVar2 = FUN_0c287554(iVar4,&uStack_30,uVar6), uVar2 != uVar6)) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3cd6c,0x2cc3ccc8,*puVar3);
  }
  return;
}


