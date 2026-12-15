// arguments @ 0xc9a6ff8  (thumb)

void arguments(void)

{
  int iVar1;
  char cVar2;
  char *unaff_r5;
  int unaff_r7;
  
  cVar2 = *unaff_r5;
  if (cVar2 != -0x4e) {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      *(char *)(unaff_r7 + 0xb0) = cVar2;
      *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
      FUN_0c99e4b4(9,unaff_r7 + 0xb0);
      FUN_0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      cVar2 = *unaff_r5;
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
    if (cVar2 == -0x1b) {
      return;
    }
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  uRam2011f00c = 0x25;
  return;
}


