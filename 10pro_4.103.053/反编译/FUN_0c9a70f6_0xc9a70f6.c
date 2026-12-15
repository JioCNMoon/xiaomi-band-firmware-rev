// FUN_0c9a70f6 @ 0xc9a70f6  (thumb)

void FUN_0c9a70f6(void)

{
  int iVar1;
  char *unaff_r5;
  int unaff_r7;
  
  if (cRam2011f00c == '\x01') {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      func_0x0cbbb388(iRam2011f048 + iRam2011f04c,iVar1 + *(ushort *)(iVar1 + 4) + 8,
                      *(undefined2 *)(iVar1 + 2));
      iRam2011f04c = (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 2) + iRam2011f04c;
      FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
  }
  else if ((*unaff_r5 != -0x4e) && (iVar1 = *(int *)(unaff_r5 + 4), iVar1 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = *unaff_r5;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
    FUN_0c99e4b4(9,unaff_r7 + 0xb0);
    FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
    unaff_r5[4] = '\0';
    unaff_r5[5] = '\0';
    unaff_r5[6] = '\0';
    unaff_r5[7] = '\0';
  }
  return;
}


