// FUN_0c1a8174 @ 0xc1a8174  (thumb)

undefined4 FUN_0c1a8174(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar4;
  byte *pbVar5;
  
  *(int *)(unaff_r7 + 4) = in_r3;
  if (in_r3 != 0) {
    do {
      uVar2 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 4));
      pbVar5 = unaff_r8;
      if (unaff_r8 < unaff_r6) {
        do {
          pbVar4 = pbVar5 + 1;
          bVar1 = *pbVar5;
          if ((uVar2 == bVar1) &&
             (iVar3 = FUN_0c130b48(pbVar4,*(undefined4 *)(unaff_r7 + 4),uVar2), iVar3 == 0)) {
            *(undefined4 *)(unaff_r4 + 0xf8) = *(undefined4 *)(unaff_r7 + 4);
            return 0;
          }
          pbVar5 = pbVar4 + bVar1;
        } while (pbVar4 + bVar1 < unaff_r6);
      }
      unaff_r5 = unaff_r5 + 1;
      iVar3 = *unaff_r5;
      *(int *)(unaff_r7 + 4) = iVar3;
    } while (iVar3 != 0);
  }
  FUN_0c1a5484();
  return 0xffff8a80;
}


