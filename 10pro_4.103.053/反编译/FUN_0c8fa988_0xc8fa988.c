// FUN_0c8fa988 @ 0xc8fa988  (thumb)

void FUN_0c8fa988(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  undefined4 uStack_4;
  
  if (cRam20118fa1 == '\0') {
    return;
  }
  iVar9 = 0;
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[3] = 0;
  aiStack_38[4] = 0;
  puStack_24 = (undefined4 *)0x0;
  if (param_1 == 1) {
    FUN_0c8f12ec();
    FUN_0c8f1664();
    iVar9 = FUN_0c8f1558();
    aiStack_38[4] = iVar9;
  }
  else {
    FUN_0c8f1160();
  }
  if (param_7 == 0) {
    iVar7 = 0x2cd1a488;
    iVar4 = 0x2cd1a488;
    puVar8 = (undefined4 *)0x0;
    iVar10 = 0;
LAB_0c8faa8c:
    iVar3 = 0x2cd1a488;
  }
  else {
    uVar5 = 0;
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
    puVar8 = puStack_24;
    iVar9 = aiStack_38[4];
    iVar10 = aiStack_38[3];
    if (aiStack_38[2] == 0) goto LAB_0c8faa8c;
  }
  if (iVar10 == 0) {
    iVar10 = 0x2cd1a488;
  }
  if (iVar9 == 0) {
    iVar9 = 0x2cd1a488;
  }
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x2cd1a488;
  }
  iVar9 = FUN_0ca46938(iRam20118f94,0x100,0x2ccd5628,5,param_1,param_3,param_5,iVar7,iVar4,iVar3,
                       iVar10,iVar9,puVar8);
  if (iVar9 < 1) {
    uStack_4 = 0x2ccd5354;
    iVar9 = FUN_0ca4efc4();
    if (iVar9 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccd5648,&puStack_24);
    }
    return;
  }
  FUN_0c8f1570(param_1 & 0xff,iRam20118f94,iVar9);
  if (param_1 != 1) {
    return;
  }
  FUN_0c8f1524();
  iVar4 = iRam20118f94;
  iVar10 = iRam20118f90;
  if (iRam20118f90 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58);
    return;
  }
  if (iRam20118f94 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58);
    return;
  }
  if ((iVar9 == 0) && (iVar9 = func_0x0c5975d8(iRam20118f94), iVar9 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58);
    return;
  }
  iVar7 = *(int *)(iVar10 + 0x40);
  uVar5 = iVar7 + 1 + iVar9;
  if (((*(int *)(iVar10 + 0x44) == 0) ||
      (*(int *)(iVar10 + 0x44) + uVar5 <= *(uint *)(iVar10 + 0x20))) &&
     (uVar6 = *(uint *)(iVar10 + 0x1c), uVar5 <= uVar6)) {
    if (iVar7 == 0) {
      cVar1 = *(char *)(iVar10 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar9 = FUN_0c8efd84(iVar10,iVar7,0,*(undefined4 *)(iVar10 + 0x10));
    if ((iVar9 != -1) || (iVar9 = FUN_0c8efbf0(iVar10), iVar9 != -1)) {
      uVar2 = FUN_0c8f0128(iVar10);
      *(undefined4 *)(iVar10 + 0x44) = uVar2;
    }
    iVar7 = 0;
    cVar1 = *(char *)(iVar10 + 0x55);
    uVar6 = *(uint *)(iVar10 + 0x1c);
    *(undefined4 *)(iVar10 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar7 = FUN_0ca46938(*(undefined4 *)(iVar10 + 0x3c),uVar6,0x2ccd2200,0x201184b8);
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58);
      iVar7 = *(int *)(iVar10 + 0x40);
      uVar6 = *(int *)(iVar10 + 0x1c) - iVar7;
      goto joined_r0x0c8f07f0;
    }
    uVar6 = *(uint *)(iVar10 + 0x1c);
    *(int *)(iVar10 + 0x40) = iVar7;
    *(undefined1 *)(iVar10 + 0x55) = 1;
  }
  uVar6 = uVar6 - iVar7;
joined_r0x0c8f07f0:
  if (uVar6 != 0) {
    uVar5 = FUN_0ca46938(*(int *)(iVar10 + 0x3c) + iVar7,uVar6,0x2cbe8de4,iVar4);
    if (0 < (int)uVar5) {
      if (uVar6 <= uVar5) {
        uVar5 = uVar6 - 1;
      }
      *(uint *)(iVar10 + 0x40) = *(int *)(iVar10 + 0x40) + uVar5;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58);
  return;
}


