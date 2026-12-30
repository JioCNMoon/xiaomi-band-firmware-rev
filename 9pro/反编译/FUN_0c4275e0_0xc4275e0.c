// FUN_0c4275e0 @ 0xc4275e0  (thumb)

void FUN_0c4275e0(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c375574();
  (**(code **)(**(int **)(unaff_r5 + 8) + 0x10))();
  bVar1 = (byte)*unaff_r4;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 1) goto LAB_0c427626;
    if (bVar1 >> 1 != 0xc) {
      *unaff_r4 = bVar1 & 1;
      goto LAB_0c427626;
    }
    pbVar2 = (byte *)((int)unaff_r4 + 1);
  }
  else {
    if (*(int *)(unaff_r4 + 2) == 1) goto LAB_0c427626;
    pbVar2 = *(byte **)(unaff_r4 + 4);
    if (*(int *)(unaff_r4 + 2) != 0xc) {
      *pbVar2 = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      goto LAB_0c427626;
    }
  }
  pbVar2[0xb] = pbVar2[3];
LAB_0c427626:
  FUN_0c0761d8(unaff_r7 + 4);
  return;
}


