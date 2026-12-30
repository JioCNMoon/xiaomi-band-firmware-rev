// FUN_0c426d9c @ 0xc426d9c  (thumb)

void FUN_0c426d9c(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int unaff_r4;
  
  if (param_2 == 0) {
    uVar2 = *(ushort *)(param_1 + 0x50) | 1;
  }
  else {
    if (param_2 != 1) goto LAB_0c426da8;
    uVar2 = *(ushort *)(param_1 + 0x50) | 2;
  }
  *(ushort *)(unaff_r4 + 0x50) = uVar2;
LAB_0c426da8:
  if ((((*(ushort *)(unaff_r4 + 0x50) & 3) == 3) &&
      ((int)((uint)*(byte *)(unaff_r4 + 0x56) << 0x19) < 0)) &&
     ((int)((uint)*(byte *)(unaff_r4 + 0x5a) << 0x1e) < 0)) {
    bVar1 = *(byte *)(unaff_r4 + 0x4e);
    FUN_0c3155fa();
    if ((bVar1 & 1) == 0) {
      FUN_0c30fe54(5);
    }
  }
  return;
}


