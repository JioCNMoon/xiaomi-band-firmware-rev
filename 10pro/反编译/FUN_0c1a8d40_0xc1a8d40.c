// FUN_0c1a8d40 @ 0xc1a8d40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1a8dc8) */

int FUN_0c1a8d40(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar4;
  int unaff_r10;
  
  iVar4 = unaff_r8 + 0xcc;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 2;
  iVar2 = FUN_0c1970d0(iVar4,6);
  if (iVar2 == 0) {
    FUN_0c1a39a0();
    iVar2 = -0x6600;
  }
  else {
    puVar3 = *(ushort **)(unaff_r7 + 0x18);
    if (((ushort *)(unaff_r10 + -2) < puVar3) ||
       (uVar1 = *puVar3, *(ushort **)(unaff_r7 + 0x18) = puVar3 + 1,
       puVar3 + 1 != (ushort *)(unaff_r10 - ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))))) {
      FUN_0c1a39a0();
      iVar2 = -0x7300;
    }
    else {
      iVar2 = FUN_0c1a7e84();
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        iVar2 = FUN_0c1970d0(iVar4,6);
        if (iVar2 == 0) {
          FUN_0c1a39a0();
          iVar2 = -0x6d00;
        }
        else {
          *(undefined1 *)(unaff_r7 + 0x20) = 6;
          iVar2 = FUN_0c1942a4(6);
          *(int *)(unaff_r7 + 0x24) = iVar2;
          if (iVar2 == 0) {
            iVar2 = -0x6c00;
          }
          else {
            iVar2 = FUN_0c1971b8(6,unaff_r7 + 0x20,iVar4,6);
            if (iVar2 == 0) {
              iVar2 = 0;
              *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
            }
            else {
              *(int *)(unaff_r7 + 0x14) = iVar2;
              FUN_0c1a39a0();
              iVar2 = *(int *)(unaff_r7 + 0x14);
            }
          }
        }
      }
    }
  }
  return iVar2;
}


