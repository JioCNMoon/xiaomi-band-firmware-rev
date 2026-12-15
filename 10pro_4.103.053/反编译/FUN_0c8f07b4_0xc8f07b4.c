// FUN_0c8f07b4 @ 0xc8f07b4  (thumb)

void FUN_0c8f07b4(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03378);
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd21b8,0x2ccd1a58,0x2ce03378);
    return;
  }
  if ((param_3 == 0) && (param_3 = func_0x0c5975d8(param_2), param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd21dc,0x2ccd1a58,0x2ce03378);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  uVar3 = iVar4 + 1 + param_3;
  if (((*(int *)(param_1 + 0x44) == 0) ||
      (*(int *)(param_1 + 0x44) + uVar3 <= *(uint *)(param_1 + 0x20))) &&
     (uVar5 = *(uint *)(param_1 + 0x1c), uVar3 <= uVar5)) {
    if (iVar4 == 0) {
      cVar1 = *(char *)(param_1 + 0x55);
      goto joined_r0x0c8f083c;
    }
  }
  else {
    iVar4 = FUN_0c8efd84(param_1,iVar4,0,*(undefined4 *)(param_1 + 0x10));
    if ((iVar4 != -1) || (iVar4 = FUN_0c8efbf0(param_1), iVar4 != -1)) {
      uVar2 = FUN_0c8f0128(param_1);
      *(undefined4 *)(param_1 + 0x44) = uVar2;
    }
    iVar4 = 0;
    cVar1 = *(char *)(param_1 + 0x55);
    uVar5 = *(uint *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x40) = 0;
joined_r0x0c8f083c:
    if (cVar1 != '\0') goto joined_r0x0c8f07f0;
    iVar4 = FUN_0ca46938(*(undefined4 *)(param_1 + 0x3c),uVar5,0x2ccd2200,0x201184b8);
    if (iVar4 < 1) {
      FUN_0ca4ef40(3,0,0x2ccd2214,0x2ccd1a58,0x2ce03330,iVar4);
      iVar4 = *(int *)(param_1 + 0x40);
      uVar5 = *(int *)(param_1 + 0x1c) - iVar4;
      goto joined_r0x0c8f07f0;
    }
    uVar5 = *(uint *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x40) = iVar4;
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  uVar5 = uVar5 - iVar4;
joined_r0x0c8f07f0:
  if (uVar5 != 0) {
    uVar3 = FUN_0ca46938(*(int *)(param_1 + 0x3c) + iVar4,uVar5,0x2cbe8de4,param_2);
    if (0 < (int)uVar3) {
      if (uVar5 <= uVar3) {
        uVar3 = uVar5 - 1;
      }
      *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar3;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd2244,0x2ccd1a58,0x2ce03378);
  return;
}


