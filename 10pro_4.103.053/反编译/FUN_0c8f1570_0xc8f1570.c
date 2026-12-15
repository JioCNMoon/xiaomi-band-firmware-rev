// FUN_0c8f1570 @ 0xc8f1570  (thumb)

void FUN_0c8f1570(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (cRam2011870c == '\0') {
    return;
  }
  iVar3 = FUN_0c8a60b8();
  piVar5 = piRam20118708;
  if ((iVar3 != 0) && (param_1 != 1)) {
    return;
  }
  FUN_0c8fadf4();
  iVar3 = FUN_0ca46938(piVar5 + 1,0x100,0x2ccd25b0);
  piVar5 = piRam20118708 + 1;
  iVar4 = *piRam20118708;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03378);
    return;
  }
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58,0x2ce03378);
    return;
  }
  if ((iVar3 == 0) && (iVar3 = func_0x0c5975d8(piVar5), iVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58,0x2ce03378);
    return;
  }
  iVar7 = *(int *)(iVar4 + 0x40);
  uVar6 = iVar7 + 1 + iVar3;
  if (((*(int *)(iVar4 + 0x44) == 0) || (*(int *)(iVar4 + 0x44) + uVar6 <= *(uint *)(iVar4 + 0x20)))
     && (uVar8 = *(uint *)(iVar4 + 0x1c), uVar6 <= uVar8)) {
    if (iVar7 == 0) {
      cVar1 = *(char *)(iVar4 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar3 = FUN_0c8efd84(iVar4,iVar7,0,*(undefined4 *)(iVar4 + 0x10));
    if ((iVar3 != -1) || (iVar3 = FUN_0c8efbf0(iVar4), iVar3 != -1)) {
      uVar2 = FUN_0c8f0128(iVar4);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
    }
    iVar7 = 0;
    cVar1 = *(char *)(iVar4 + 0x55);
    uVar8 = *(uint *)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar7 = FUN_0ca46938(*(undefined4 *)(iVar4 + 0x3c),uVar8,0x2ccd2200,0x201184b8);
    if (iVar7 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58,0x2ce03330,iVar7);
      iVar7 = *(int *)(iVar4 + 0x40);
      uVar8 = *(int *)(iVar4 + 0x1c) - iVar7;
      goto joined_r0x0c8f07f0;
    }
    uVar8 = *(uint *)(iVar4 + 0x1c);
    *(int *)(iVar4 + 0x40) = iVar7;
    *(undefined1 *)(iVar4 + 0x55) = 1;
  }
  uVar8 = uVar8 - iVar7;
joined_r0x0c8f07f0:
  if (uVar8 != 0) {
    uVar6 = FUN_0ca46938(*(int *)(iVar4 + 0x3c) + iVar7,uVar8,0x2cbe8de4,piVar5);
    if (0 < (int)uVar6) {
      if (uVar8 <= uVar6) {
        uVar6 = uVar8 - 1;
      }
      *(uint *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + uVar6;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58,0x2ce03378);
  return;
}


