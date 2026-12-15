// FUN_0c8fa5d0 @ 0xc8fa5d0  (thumb)

void FUN_0c8fa5d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam20118fa1 == '\0') {
    return;
  }
  iVar5 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd5380,1,param_1,param_3,param_5);
  iVar3 = iRam20118f94;
  iVar2 = iRam20118f90;
  if (iRam20118f90 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03378);
    return;
  }
  if (iRam20118f94 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58,0x2ce03378);
    return;
  }
  if ((iVar5 == 0) && (iVar5 = func_0x0c5975d8(iRam20118f94), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58,0x2ce03378);
    return;
  }
  iVar7 = *(int *)(iVar2 + 0x40);
  uVar6 = iVar7 + 1 + iVar5;
  if (((*(int *)(iVar2 + 0x44) == 0) || (*(int *)(iVar2 + 0x44) + uVar6 <= *(uint *)(iVar2 + 0x20)))
     && (uVar8 = *(uint *)(iVar2 + 0x1c), uVar6 <= uVar8)) {
    if (iVar7 == 0) {
      cVar1 = *(char *)(iVar2 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar5 = FUN_0c8efd84(iVar2,iVar7,0,*(undefined4 *)(iVar2 + 0x10));
    if ((iVar5 != -1) || (iVar5 = FUN_0c8efbf0(iVar2), iVar5 != -1)) {
      uVar4 = FUN_0c8f0128(iVar2);
      *(undefined4 *)(iVar2 + 0x44) = uVar4;
    }
    iVar7 = 0;
    cVar1 = *(char *)(iVar2 + 0x55);
    uVar8 = *(uint *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar7 = FUN_0ca46938(*(undefined4 *)(iVar2 + 0x3c),uVar8,0x2ccd2200,0x201184b8);
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58,0x2ce03330,iVar7);
      iVar7 = *(int *)(iVar2 + 0x40);
      uVar8 = *(int *)(iVar2 + 0x1c) - iVar7;
      goto joined_r0x0c8f07f0;
    }
    uVar8 = *(uint *)(iVar2 + 0x1c);
    *(int *)(iVar2 + 0x40) = iVar7;
    *(undefined1 *)(iVar2 + 0x55) = 1;
  }
  uVar8 = uVar8 - iVar7;
joined_r0x0c8f07f0:
  if (uVar8 != 0) {
    uVar6 = FUN_0ca46938(*(int *)(iVar2 + 0x3c) + iVar7,uVar8,0x2cbe8de4,iVar3);
    if (0 < (int)uVar6) {
      if (uVar8 <= uVar6) {
        uVar6 = uVar8 - 1;
      }
      *(uint *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + uVar6;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58,0x2ce03378);
  return;
}


