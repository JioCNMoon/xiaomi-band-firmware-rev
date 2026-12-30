// FUN_0c3c5110 @ 0xc3c5110  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c5110(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  
  if (in_r3 != 6) {
    iVar2 = FUN_0c39d68c();
    if (*(short *)(iVar2 + 4) != 10) {
      iVar2 = FUN_0c39d68c();
      if (*(short *)(iVar2 + 4) != 0x15) {
        iVar2 = FUN_0c39d68c();
        if (*(short *)(iVar2 + 4) != 0x2c4) {
          iVar2 = FUN_0c39d68c();
          if (*(short *)(iVar2 + 4) != 0x2c5) {
            iVar2 = FUN_0c39d68c();
            if ((*(short *)(iVar2 + 4) != 0x2c6) &&
               (iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) != 0xd0)) {
              return;
            }
          }
        }
      }
    }
  }
  *(undefined1 *)(unaff_r4 + 0x104) = 1;
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(unaff_r5 + 0x6b));
    if (*(char *)(unaff_r5 + 0x6b) == '\b') {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
      iVar2 = FUN_0c39d68c();
      FUN_0c6aebb8(uVar3,*(undefined2 *)(iVar2 + 4));
      return;
    }
    FUN_0c6aef38(*(undefined4 *)(unaff_r4 + 0x24));
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
  iVar2 = FUN_0c6aeb70();
  *(int *)(unaff_r4 + 0x24) = iVar2;
  if (iVar2 != 0) {
    iVar1 = FUN_0c39d68c();
    FUN_0c6aebb8(iVar2,*(undefined2 *)(iVar1 + 4));
    FUN_0c6aef44(*(undefined4 *)(unaff_r4 + 0x24),_FUN_0c3c5184);
    return;
  }
  FUN_0c130d20(3,0x2cb7bf88,0x2cb7bbbc);
  return;
}


