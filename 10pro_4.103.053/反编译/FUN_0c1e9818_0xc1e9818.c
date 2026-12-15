// FUN_0c1e9818 @ 0xc1e9818  (thumb)

undefined4 FUN_0c1e9818(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c278a10(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd09ac,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a788,*(int *)(param_1 + 0x30) + 0x18);
    FUN_0c280bc0(*(undefined4 *)(param_1 + 0x20),0xc1e94e1,
                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x48),
                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x4c),0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    uVar3 = 0;
    if (*(char *)(iVar1 + 0x58) != '\0') {
      iVar2 = 0;
      do {
        while (iVar1 = FUN_0c34e8e4(*(undefined4 *)(iVar1 + 0xc),
                                    *(int *)(iVar1 + 0x5c) + iVar2 * 0x1c), iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cbd09d4,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a788,iVar1);
          iVar1 = *(int *)(param_1 + 0x30);
          iVar2 = iVar2 + 1;
          if ((int)(uint)*(byte *)(iVar1 + 0x58) <= iVar2) {
            return 0;
          }
        }
        iVar1 = *(int *)(param_1 + 0x30);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(iVar1 + 0x58));
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd0988,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a788,*(int *)(param_1 + 0x30) + 0x18);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


