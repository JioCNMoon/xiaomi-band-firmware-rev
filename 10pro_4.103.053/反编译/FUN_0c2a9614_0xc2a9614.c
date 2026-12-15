// FUN_0c2a9614 @ 0xc2a9614  (thumb)

int FUN_0c2a9614(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int aiStack_24 [2];
  
  iVar2 = *(int *)(param_1 + 0xc2c);
  iVar4 = *(int *)(param_1 + 0xc30);
  if (*(int *)(param_1 + 0x5ac) != 0) {
    iVar4 = 0;
    iVar2 = *(int *)(param_1 + 0x5ac);
  }
  if ((*(byte *)(param_2 + 0x1c0) & 9) != 1) {
    iVar2 = FUN_0c29e3f8(param_3,iVar2);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_0c2b20e4(param_3,0x2cbea6a0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0x1b;
    }
    return iVar2;
  }
  iVar4 = FUN_0c2c5434(*(undefined4 *)(param_1 + 0xc10));
  if (iVar4 == 0) {
    return 0x1b;
  }
  if (((((*(int *)(param_2 + 0x54) == *(int *)(param_2 + 0x50)) ||
        (iVar1 = FUN_0c2c5a74(iVar4,5,*(int *)(param_2 + 0x50),0), iVar1 == 0)) &&
       (iVar1 = FUN_0c2c5a74(iVar4,9,0), iVar1 == 0)) &&
      ((iVar1 = FUN_0c2be414(0x2cbe6584,*(undefined4 *)(param_1 + 0xc14)), iVar1 == 0 ||
       ((iVar1 = FUN_0c2c5a74(iVar4,2,0,0), iVar1 == 0 &&
        (iVar1 = FUN_0c2c5a74(iVar4,3,0,0), iVar1 == 0)))))) &&
     (iVar1 = FUN_0c2c5508(iVar4,0,aiStack_24,2), iVar1 == 0)) {
    FUN_0c2c5414(iVar4);
    iVar4 = *(int *)(param_1 + 0x5ac);
    if (*(int *)(param_1 + 0x5ac) == 0) {
      iVar4 = aiStack_24[0];
    }
    iVar4 = FUN_0c29e3f8(param_3,iVar4);
    (*pcRam200d3014)(aiStack_24[0]);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c2be414(0x2cbea690,*(undefined4 *)(param_1 + 0xc14));
    if (iVar4 == 0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x65f) << 0x1b) < 0) {
      iVar2 = FUN_0ca4ea60(iVar2,0x2cbe9760);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 6) == '\0') {
          return 0;
        }
        if (*(char *)(iVar2 + 7) != '\0') {
          return 0;
        }
        iVar2 = FUN_0c2be3ec(*(char *)(iVar2 + 6));
        uVar3 = iVar2 - 0x41U & 0xff;
        if ((uVar3 < 9) && ((int)((0x109U >> uVar3) << 0x1f) < 0)) {
          return 0;
        }
      }
      iVar2 = FUN_0c29e4a8(param_3,0x2cbea694);
      if (iVar2 == 0) {
        return 0;
      }
      return iVar2;
    }
    return 0;
  }
  FUN_0c2c5414(iVar4);
  return 0x1b;
}


