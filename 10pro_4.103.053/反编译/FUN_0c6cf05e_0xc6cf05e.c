// FUN_0c6cf05e @ 0xc6cf05e  (thumb)

void FUN_0c6cf05e(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  if (*(char *)(unaff_r4 + 0x8bc) == '\x02') {
    if ((*(int *)(unaff_r4 + 0x8b8) != 0) && (unaff_r8 != unaff_r4)) {
      iVar4 = *(int *)(unaff_r7 + 0xc) + (*(int **)(unaff_r8 + 0x18))[1];
      FUN_0c6cfe74((float)(longlong)(*(int *)(unaff_r7 + 8) + **(int **)(unaff_r8 + 0x18)));
      FUN_0c6cfed8((float)(longlong)iVar4);
      iVar1 = *(int *)(*(int *)(unaff_r8 + 0x18) + 8);
      if (*(int *)(unaff_r4 + 0x8dc) == 0) {
        if (iVar4 < 1) {
          FUN_0c6cd804();
        }
        else {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          iVar2 = FUN_0c901270();
          if (iVar4 < iVar2 - iVar1) {
            if ((*(int *)(unaff_r7 + 8) != 0 || *(int *)(unaff_r7 + 0xc) != 0) &&
               (iVar4 = FUN_0c6d00c0(), iVar4 != 0)) {
              FUN_0c6d0518();
            }
          }
          else {
            FUN_0c6cd804();
          }
        }
      }
    }
    *(byte *)(unaff_r5 + 0x9d) = *(byte *)(unaff_r5 + 0x9d) | 1;
    return;
  }
  if (*(int *)(unaff_r4 + 0x8dc) != 0) {
    return;
  }
  iVar4 = *(int *)(unaff_r7 + 0xc);
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x8e0) << 0x1f)) {
    iVar2 = *(int *)(unaff_r4 + 0x8c4) + *(int *)(unaff_r7 + 8);
    *(int *)(unaff_r4 + 0x8c4) = iVar2;
    iVar1 = *(int *)(unaff_r4 + 0x8c8) + iVar4;
    *(int *)(unaff_r4 + 0x8c8) = iVar1;
    if ((iVar2 + 9U < 0x13) && (iVar1 + 9U < 0x13)) {
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x8c4) = 0;
    *(byte *)(unaff_r4 + 0x8e0) = *(byte *)(unaff_r4 + 0x8e0) & 0xfc | 3;
    *(undefined1 *)(unaff_r4 + 0x8d8) = 0xc;
    *(undefined4 *)(unaff_r4 + 0x8c8) = 0;
  }
  if (*(int *)(unaff_r4 + 0x8c0) == 2) {
    iVar1 = 0xba;
  }
  else {
    iVar2 = 0;
    if (*(int *)(unaff_r4 + 0x8c0) != 0x10002) goto LAB_0c6cf0da;
    iVar1 = 0xbc;
  }
  iVar2 = iVar4 * 100 + *(int *)(unaff_r4 + 0x8d4);
  iVar4 = iVar2 / iVar1;
  iVar2 = iVar2 - iVar1 * iVar4;
LAB_0c6cf0da:
  *(int *)(unaff_r4 + 0x8d4) = iVar2;
  FUN_0c6cd804();
  if (iVar4 < 0) {
    cVar3 = '\x04';
  }
  else {
    cVar3 = (iVar4 != 0) << 3;
  }
  *(char *)(unaff_r4 + 0x8d9) = cVar3;
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x8e0) << 0x1d)) {
    FUN_0c89e830();
  }
  return;
}


