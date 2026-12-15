// FUN_0c9a70b0 @ 0xc9a70b0  (thumb)

void FUN_0c9a70b0(void)

{
  int iVar1;
  char *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  if (cRam2011f00c == '\x01') {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      func_0x0cbbb388(iRam2011f048 + iRam2011f04c,*(ushort *)(iVar1 + 4) + 8 + iVar1,
                      *(undefined2 *)(iVar1 + 2));
      iRam2011f04c = (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 2) + iRam2011f04c;
      FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
    FUN_0c99fda0(iRam2011f048,uRam2011f044);
    if (iRam2011f048 != 0) {
      FUN_0c9917bc();
      iRam2011f048 = 0;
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
  bRam2011f06d = bRam2011f06d & 0xef;
  *unaff_r6 = 0;
  cRam2011f00c = 0x25;
  FUN_0c99e4b4(0xb);
  return;
}


