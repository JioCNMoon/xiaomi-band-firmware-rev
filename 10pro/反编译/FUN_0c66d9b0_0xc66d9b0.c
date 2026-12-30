// FUN_0c66d9b0 @ 0xc66d9b0  (thumb)

int FUN_0c66d9b0(void)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  pbVar3 = (byte *)(unaff_r5 + 4);
  *(undefined1 *)(unaff_r4 + 1) = *(undefined1 *)(unaff_r5 + 1);
  *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r5 + 2);
  bVar5 = *(byte *)(unaff_r5 + 3);
  uVar2 = (uint)bVar5;
  if (9 < uVar2) {
    bVar5 = 10;
  }
  *(byte *)(unaff_r4 + 3) = bVar5;
  if (uVar2 != 0) {
    pbVar1 = (byte *)(unaff_r4 + 3);
    pbVar4 = pbVar3;
    do {
      pbVar3 = pbVar4 + 1;
      pbVar1 = pbVar1 + 1;
      *pbVar1 = *pbVar4;
      uVar2 = (uint)*(byte *)(unaff_r4 + 3);
      pbVar6 = pbVar4 + (-3 - unaff_r5);
      pbVar4 = pbVar3;
    } while ((int)pbVar6 < (int)uVar2);
  }
  bVar5 = *pbVar3;
  if (bVar5 == 0) {
    pbVar1 = pbVar3 + 1;
  }
  else {
    pbVar1 = pbVar3 + 2;
    *(byte *)(unaff_r4 + 0xe) = pbVar3[1];
  }
  if ((unaff_r6 == uVar2 + 7 + (uint)bVar5) &&
     (bVar5 = *pbVar1, *(byte *)(unaff_r4 + 0xf) = bVar5, bVar5 == 2)) {
    *(byte *)(unaff_r4 + 0x10) = pbVar1[1];
    *(byte *)(unaff_r4 + 0x11) = pbVar1[2];
  }
  return unaff_r6 + 1 + unaff_r5;
}


