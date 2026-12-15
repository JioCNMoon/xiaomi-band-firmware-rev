// FUN_0c8fa818 @ 0xc8fa818  (thumb)

void FUN_0c8fa818(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int aiStack_38 [5];
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (cRam20118fa1 == '\0') {
    return;
  }
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[3] = 0;
  aiStack_38[4] = 0;
  puStack_24 = (undefined4 *)0x0;
  uVar5 = 0;
  if (param_7 == 0) {
    iVar7 = 0x2cd1a488;
    iVar4 = 0x2cd1a488;
LAB_0c8fa8ea:
    iVar3 = 0x2cd1a488;
  }
  else {
    do {
      uVar6 = uVar5 + 1 & 0xff;
      aiStack_38[uVar5] = *(int *)(param_6 + uVar5 * 4);
      uVar5 = uVar6;
    } while (uVar6 < param_7);
    iVar7 = aiStack_38[0];
    if (aiStack_38[0] == 0) {
      iVar7 = 0x2cd1a488;
    }
    iVar4 = aiStack_38[1];
    if (aiStack_38[1] == 0) {
      iVar4 = 0x2cd1a488;
    }
    iVar3 = aiStack_38[2];
    if (aiStack_38[2] == 0) goto LAB_0c8fa8ea;
  }
  iVar10 = aiStack_38[3];
  if (aiStack_38[3] == 0) {
    iVar10 = 0x2cd1a488;
  }
  iVar9 = aiStack_38[4];
  if (aiStack_38[4] == 0) {
    iVar9 = 0x2cd1a488;
  }
  puVar8 = puStack_24;
  if (puStack_24 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x2cd1a488;
  }
  iVar3 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd5628,3,param_1,param_3,param_5,iVar7,iVar4,iVar3,
                       iVar10,iVar9,puVar8);
  iVar7 = iRam20118f94;
  iVar4 = iRam20118f90;
  if (iVar3 < 1) {
    uStack_4 = 0x2ccd5354;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccd5648,&puStack_24);
    }
    return;
  }
  if (iRam20118f90 == 0) {
    uStack_20 = 0x2ce03378;
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58);
    return;
  }
  if (iRam20118f94 == 0) {
    uStack_20 = 0x2ce03378;
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58);
    return;
  }
  if ((iVar3 == 0) && (iVar3 = func_0x0c5975d8(iRam20118f94), iVar3 == 0)) {
    uStack_20 = 0x2ce03378;
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58);
    return;
  }
  iVar10 = *(int *)(iVar4 + 0x40);
  uVar5 = iVar10 + 1 + iVar3;
  if (((*(int *)(iVar4 + 0x44) == 0) || (*(int *)(iVar4 + 0x44) + uVar5 <= *(uint *)(iVar4 + 0x20)))
     && (uVar6 = *(uint *)(iVar4 + 0x1c), uVar5 <= uVar6)) {
    if (iVar10 == 0) {
      cVar1 = *(char *)(iVar4 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar3 = FUN_0c8efd84(iVar4,iVar10,0,*(undefined4 *)(iVar4 + 0x10));
    if ((iVar3 != -1) || (iVar3 = FUN_0c8efbf0(iVar4), iVar3 != -1)) {
      uVar2 = FUN_0c8f0128(iVar4);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
    }
    iVar10 = 0;
    cVar1 = *(char *)(iVar4 + 0x55);
    uVar6 = *(uint *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar10 = FUN_0ca46938(*(undefined4 *)(iVar4 + 0x3c),uVar6,0x2ccd2200,0x201184b8);
    if (iVar10 < 1) {
      uStack_20 = 0x2ce03330;
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58);
      iVar10 = *(int *)(iVar4 + 0x40);
      uVar6 = *(int *)(iVar4 + 0x1c) - iVar10;
      goto joined_r0x0c8f07f0;
    }
    uVar6 = *(uint *)(iVar4 + 0x1c);
    *(int *)(iVar4 + 0x40) = iVar10;
    *(undefined1 *)(iVar4 + 0x55) = 1;
  }
  uVar6 = uVar6 - iVar10;
joined_r0x0c8f07f0:
  if (uVar6 != 0) {
    uVar5 = FUN_0ca46938(*(int *)(iVar4 + 0x3c) + iVar10,uVar6,0x2cbe8de4,iVar7);
    if (0 < (int)uVar5) {
      if (uVar6 <= uVar5) {
        uVar5 = uVar6 - 1;
      }
      *(uint *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + uVar5;
    }
    return;
  }
  uStack_20 = 0x2ce03378;
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58);
  return;
}


