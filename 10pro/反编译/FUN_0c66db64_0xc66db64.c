// FUN_0c66db64 @ 0xc66db64  (thumb)

void FUN_0c66db64(void)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int unaff_r4;
  code *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  bVar5 = *(byte *)(unaff_r4 + 6);
  uVar2 = (uint)bVar5;
  if (9 < uVar2) {
    bVar5 = 10;
  }
  *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(unaff_r4 + 4);
  *(byte *)(unaff_r7 + 10) = bVar5;
  pbVar3 = (byte *)(unaff_r4 + 7);
  if (uVar2 != 0) {
    pbVar1 = (byte *)(unaff_r7 + 10);
    pbVar4 = pbVar3;
    do {
      pbVar3 = pbVar4 + 1;
      pbVar1 = pbVar1 + 1;
      *pbVar1 = *pbVar4;
      uVar2 = (uint)*(byte *)(unaff_r7 + 10);
      pbVar6 = pbVar4 + (-6 - unaff_r4);
      pbVar4 = pbVar3;
    } while ((int)pbVar6 < (int)uVar2);
  }
  bVar5 = *pbVar3;
  if (bVar5 == 0) {
    pbVar1 = pbVar3 + 1;
  }
  else {
    pbVar1 = pbVar3 + 2;
    *(byte *)(unaff_r7 + 0x15) = pbVar3[1];
  }
  if ((unaff_r6 == uVar2 + 7 + (uint)bVar5) &&
     (bVar5 = *pbVar1, *(byte *)(unaff_r7 + 0x16) = bVar5, bVar5 == 2)) {
    *(undefined2 *)(unaff_r7 + 0x17) = *(undefined2 *)(pbVar1 + 1);
  }
  *(undefined1 *)(unaff_r7 + 0x29) = *(undefined1 *)(unaff_r4 + unaff_r6 + 4);
  (*unaff_r5)(0x4002,unaff_r7 + 4);
  return;
}


