// FUN_0c4c73bc @ 0xc4c73bc  (thumb)

void FUN_0c4c73bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  FUN_0c130d20(param_1,0x2cbb425c);
  if ((*(int *)(unaff_r6 + 0x1c) == 0) &&
     (((((*(undefined1 *)(unaff_r6 + 0x24) = 0, uRam200d491c == unaff_r4 ||
         (uRam200d492c == unaff_r4)) || (uRam200d493c == unaff_r4)) ||
       ((uRam200d494c == unaff_r4 || (uRam200d495c == unaff_r4)))) || (uRam200d496c == unaff_r4))))
  {
    if (*(ushort *)(unaff_r5 + 8) == unaff_r4) {
      iVar2 = 0;
    }
    else if (*(ushort *)(unaff_r5 + 0x3c) == unaff_r4) {
      iVar2 = 1;
    }
    else if (*(ushort *)(unaff_r5 + 0x70) == unaff_r4) {
      iVar2 = 2;
    }
    else if (*(ushort *)(unaff_r5 + 0xa4) == unaff_r4) {
      iVar2 = 3;
    }
    else if (*(ushort *)(unaff_r5 + 0xd8) == unaff_r4) {
      iVar2 = 4;
    }
    else {
      if (*(ushort *)(unaff_r5 + 0x10c) != unaff_r4) {
        return;
      }
      iVar2 = 5;
    }
    iVar2 = unaff_r9 + iVar2 * 0x34;
    FUN_0c9e5108(*(undefined4 *)(iVar2 + 0x28));
    *(undefined4 *)(iVar2 + 0x28) = 0;
    if ((unaff_r8 == 0) && (unaff_r4 == 0x4d)) {
      iVar1 = FUN_0c4ba2a4();
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cbb2960,0x2cb7aa24,0x2cd2794c);
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
    }
    else if (unaff_r4 == 0x49) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
  }
  return;
}


