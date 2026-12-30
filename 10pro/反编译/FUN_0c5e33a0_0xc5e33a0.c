// FUN_0c5e33a0 @ 0xc5e33a0  (thumb)

void FUN_0c5e33a0(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x12);
  uRam0000001e = 0x12;
  uRam0000001f = 0x12;
  *(char *)(in_r3 + 0xc) = (char)*(ushort *)(unaff_r4 + 0x12);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 1) {
    FUN_0c130d20(4,0x2cbf8a64,0x2cbf71b0,0x2cd42eb0,in_r3,uVar3);
    return;
  }
  if (0 < iRam00000012) {
    iVar4 = 0;
    iVar1 = iRam00000012;
    do {
      while( true ) {
        iVar5 = iVar4 * 0x10;
        iVar2 = iRam00000016 + iVar4 * 0x10;
        if (((*(int *)(iVar2 + 0xc) == 200) || (*(int *)(iRam00000016 + iVar5) != 7)) ||
           (*(int *)(iVar2 + 4) != 1)) break;
        if (*(int *)(iVar2 + 8) == 1) {
          bRam201243a8 = bRam201243a8 ^ 1;
          epoll_pwait();
          iVar2 = iRam00000016 + iVar5;
          if ((*(int *)(iRam00000016 + iVar5) == 7) && (*(int *)(iVar2 + 4) == 1))
          goto LAB_0c5e33f4;
        }
        else {
LAB_0c5e33f4:
          if (*(int *)(iVar2 + 8) == 10) {
            bRam201243a9 = bRam201243a9 ^ 1;
            epoll_pwait();
          }
        }
        iVar4 = iVar4 + 1;
        iVar1 = iRam00000012;
        if (iRam00000012 <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}


