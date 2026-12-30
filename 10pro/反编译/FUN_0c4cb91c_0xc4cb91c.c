// FUN_0c4cb91c @ 0xc4cb91c  (thumb)

void FUN_0c4cb91c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  
  if ((iRam201148b0 != 0) && (*(char *)(iRam201148b0 + 0x18) != '\0')) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0c4cb754(uRam201144b0,0,*(undefined4 *)(iRam201148b0 + iVar3 * 0x7f8 + 0x20),0,
                           in_r3);
      if (iVar1 != 0) {
        iVar1 = iRam201148b0 + iVar3 * 0x7f8;
        if (*(char *)(iVar1 + 0x24) != '\0') {
          if (iRam201144cc == *(int *)(iVar1 + 0x3c) && iRam201144c8 == *(int *)(iVar1 + 0x38)) {
            iVar1 = 0;
LAB_0c4cb99a:
            iVar3 = iVar3 * 0x7f8 + iVar1 * 0x3f8;
            *(undefined1 *)(iRam201148b0 + iVar3 + 0x2c) = 1;
            uVar2 = FUN_0c131664(0);
            *(undefined4 *)(iVar3 + iRam201148b0 + 0x28) = uVar2;
            FUN_0c4cb894();
            return;
          }
          if ((*(char *)(iVar1 + 0x24) != '\x01') &&
             (iRam201144cc == *(int *)(iVar1 + 0x434) && iRam201144c8 == *(int *)(iVar1 + 0x430))) {
            iVar1 = 1;
            goto LAB_0c4cb99a;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iRam201148b0 + 0x18));
  }
  return;
}


