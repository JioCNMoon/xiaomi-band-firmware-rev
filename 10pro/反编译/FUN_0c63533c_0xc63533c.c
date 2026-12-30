// FUN_0c63533c @ 0xc63533c  (thumb)

int FUN_0c63533c(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  FUN_0c130d20(param_1,0x2cc0b3d0,0x2cd48ad0);
  FUN_0c130d20(3,0x2cc0b400,0x2cd48aec);
  iVar2 = -1;
  if ((((*(int *)(unaff_r4 + 0x378) < unaff_r8) && (*(int *)(unaff_r4 + 0x374) < unaff_r10)) &&
      (unaff_r11 < *(int *)(unaff_r4 + 0x374))) && (unaff_r9 < *(int *)(unaff_r4 + 0x378))) {
    if (*(char *)(unaff_r4 + 0x37c) != '\0') {
      *(undefined1 *)(unaff_r7 + 8) = 4;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 10;
      *(undefined4 *)(unaff_r7 + 0x14) = 8;
      iVar1 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,unaff_r7 + 0x10);
      if (iVar1 == -1) {
        FUN_0c130d20(3,0x2cc0b450,0x2cd48abc);
        iVar2 = -1;
      }
      else {
        iVar2 = FUN_0c144230(iVar1,unaff_r7 + 8,8,1);
        qSFZF(iVar1);
        if (-1 < iVar2) {
          FUN_0c130d20(6,0x2cc0b4e4,0x2cd48aec);
          *(undefined1 *)(unaff_r4 + 0x37c) = 0;
          return iVar2;
        }
      }
      FUN_0c130d20(3,0x2cc0b474,0x2cd48aec,4);
    }
  }
  else {
    iVar2 = -1;
    if (*(char *)(unaff_r4 + 0x37c) == '\0') {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x10) = 10;
      *(undefined4 *)(unaff_r7 + 0x14) = 8;
      *(undefined1 *)(unaff_r7 + 8) = 3;
      iVar2 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,unaff_r7 + 0x10);
      if (iVar2 == -1) {
        FUN_0c130d20(3,0x2cc0b450,0x2cd48abc);
        iVar1 = -1;
      }
      else {
        iVar1 = FUN_0c144230(iVar2,unaff_r7 + 8,8,1);
        qSFZF(iVar2);
        if (-1 < iVar1) {
          FUN_0c130d20(6,0x2cc0b4ac,0x2cd48aec);
          *(undefined1 *)(unaff_r4 + 0x37c) = 1;
          return iVar1;
        }
      }
      FUN_0c130d20(3,0x2cc0b474,0x2cd48aec);
      return iVar1;
    }
  }
  return iVar2;
}


