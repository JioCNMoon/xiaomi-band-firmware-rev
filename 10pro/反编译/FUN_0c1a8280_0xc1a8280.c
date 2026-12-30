// FUN_0c1a8280 @ 0xc1a8280  (thumb)

int FUN_0c1a8280(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint *unaff_r6;
  int unaff_r8;
  code *unaff_r10;
  
  iVar1 = (*unaff_r10)();
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x728) = 0x30;
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x3c) + 0x68);
    if (iVar1 == 0) {
      iVar1 = -0x6c00;
    }
    else {
      iVar1 = iVar1 + 0xcc;
      iVar2 = FUN_0c1970d0(iVar1,1);
      if (iVar2 == 0) {
        iVar1 = -0x6d00;
      }
      else {
        iVar1 = XIAO(iVar1);
        if (iVar1 == 0) {
          *(ushort *)(*(int *)(unaff_r4 + 0xd8) + unaff_r8) =
               (ushort)((*unaff_r6 & 0xff) << 8) | (ushort)(*unaff_r6 >> 8) & 0xff;
          *unaff_r6 = *unaff_r6 + 2;
        }
      }
    }
  }
  return iVar1;
}


