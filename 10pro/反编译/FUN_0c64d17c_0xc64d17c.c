// FUN_0c64d17c @ 0xc64d17c  (thumb)

undefined4 FUN_0c64d17c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c21bd2c(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc14de4,0x2cb9da58,0x2cd4aca4,*(int *)(param_1 + 0x30) + 0x18);
    FUN_0c223b84(*(undefined4 *)(param_1 + 0x20),&UNK_0c70ced9,
                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x48),
                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x4c),0,0);
    iVar1 = *(int *)(param_1 + 0x30);
    uVar3 = 0;
    if (*(char *)(iVar1 + 0x58) != '\0') {
      iVar2 = 0;
      do {
        while (iVar1 = FUN_0c2f0464(*(undefined4 *)(iVar1 + 0xc),
                                    *(int *)(iVar1 + 0x5c) + iVar2 * 0x1c), iVar1 != 0) {
          FUN_0c130d20(3,0x2cc14e08,0x2cb9da58,0x2cd4aca4,iVar1);
          FUN_0c648a98(0x2cc14e24,iVar1);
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
    FUN_0c130d20(6,0x2cc14dc4,0x2cb9da58,0x2cd4aca4,*(int *)(param_1 + 0x30) + 0x18);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


