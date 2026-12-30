// FUN_0c3bcf74 @ 0xc3bcf74  (thumb)

void FUN_0c3bcf74(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  byte unaff_r10;
  bool bVar6;
  
  sVar2 = FUN_0c434ef0();
  sVar2 = *(short *)(unaff_r5 + 0xb0) * (*(short *)(unaff_r4 + 4) + sVar2);
  if ((int)unaff_r6 <=
      (int)sVar2 + (int)(short)((*(short *)(unaff_r5 + 0x1a) + 1) - *(short *)(unaff_r5 + 0x16))) {
    uVar1 = -(int)sVar2;
    iVar3 = *(int *)(unaff_r7 + 0xc) + ((int)unaff_r6 >> 0x1f) + (uint)CARRY4(unaff_r6,unaff_r9);
    iVar5 = (int)uVar1 >> 0x1f;
    bVar6 = unaff_r6 + unaff_r9 < uVar1;
    if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) {
      *(short *)(unaff_r4 + 0xc) = (short)*(undefined4 *)(unaff_r7 + 4);
      bVar4 = *(byte *)(unaff_r4 + 0x10) & 0xfe | unaff_r10 & 1;
      goto LAB_0c3bcfbe;
    }
  }
  *(undefined2 *)(unaff_r4 + 0xc) = 0;
  bVar4 = *(byte *)(unaff_r4 + 0x10) | 1;
LAB_0c3bcfbe:
  *(byte *)(unaff_r4 + 0x10) = bVar4;
  return;
}


