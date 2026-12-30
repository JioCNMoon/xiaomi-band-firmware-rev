// FUN_0c736678 @ 0xc736678  (thumb)

uint FUN_0c736678(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int in_r3;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  uint unaff_r5;
  byte *pbVar9;
  byte *unaff_r6;
  int *unaff_r7;
  char *unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  uint in_r12;
  char *pcVar10;
  
code_r0x0c736678:
  pcVar10 = (char *)(in_r3 + 6);
  if (unaff_r8 < pcVar10) {
LAB_0c736596:
    iVar5 = unaff_r7[1];
joined_r0x0c736626:
    if (-1 < iVar5 << 0x1e) {
      return (uint)*(ushort *)(unaff_r7 + 5);
    }
    return unaff_r7[3] - *unaff_r7 & 0xffff;
  }
  uVar7 = 6;
LAB_0c736666:
  unaff_r7[3] = (int)pcVar10;
  unaff_r7[5] = unaff_r7[5] + uVar7;
  pbVar9 = unaff_r6;
  do {
    while( true ) {
      uVar7 = 8 - unaff_r4 & 0xff;
      uVar3 = (int)(uint)*pbVar9 >> (unaff_r4 & 0xff);
      if (unaff_r5 < uVar7) {
        uVar3 = (unaff_r11 << (unaff_r5 & 0xff)) - 1U & uVar3;
        unaff_r6 = pbVar9;
      }
      else {
        unaff_r6 = pbVar9 + 1;
        unaff_r7[6] = (int)unaff_r6;
        uVar3 = ((unaff_r11 << (unaff_r5 - uVar7 & 0xff)) - 1U & (uint)pbVar9[1]) << uVar7 | uVar3;
      }
      uVar3 = uVar3 & 0xff;
      unaff_r4 = unaff_r4 + unaff_r5 & 0xff;
      if (7 < unaff_r4) {
        unaff_r4 = unaff_r4 - 8 & 0xff;
      }
      *(char *)(unaff_r7 + 7) = (char)unaff_r4;
      pbVar9 = unaff_r6;
      if (uVar3 != 3) break;
      if (unaff_r5 == 2) {
        unaff_r5 = 3;
      }
      else {
        unaff_r5 = 2;
      }
      *(char *)((int)unaff_r7 + 0x1d) = (char)unaff_r5;
    }
    switch(uVar3) {
    case 0:
      goto code_r0x0c736684;
    case 1:
      in_r3 = unaff_r7[3];
      if (unaff_r5 != 2) goto code_r0x0c736678;
      pcVar10 = (char *)(in_r3 + 1);
      if (unaff_r8 < pcVar10) goto LAB_0c736596;
      uVar7 = 1;
      goto LAB_0c736666;
    case 2:
      uVar7 = (unaff_r5 - 1) * 2 & 0xff;
      if (unaff_r8 < (char *)(unaff_r7[3] + uVar7)) goto LAB_0c736596;
      uVar3 = uVar7;
      if (3 < uVar7) {
        uVar3 = 4;
      }
      uVar4 = uVar3 - (*unaff_r10 - uVar3 * (*unaff_r10 / uVar3));
      *unaff_r10 = (uVar4 - uVar3 * (uVar4 / uVar3)) + *unaff_r10;
      pcVar10 = (char *)(unaff_r7[3] + uVar7);
      goto LAB_0c736666;
    default:
      if (uVar3 == 5) {
        uVar3 = 4;
        uVar4 = 0xf;
        uVar7 = unaff_r4 - 4 & 0xff;
      }
      else {
        uVar4 = 0xff;
        uVar3 = 8;
        uVar7 = unaff_r4;
      }
      bVar1 = *unaff_r6;
      uVar8 = 8 - unaff_r4 & 0xff;
      if (uVar3 < uVar8) {
        uVar4 = uVar4 & (int)(uint)bVar1 >> unaff_r4;
      }
      else {
        unaff_r7[6] = (int)(unaff_r6 + 1);
        uVar4 = ((int)(uint)bVar1 >> unaff_r4 |
                ((1 << (uVar3 - uVar8 & 0xff)) - 1U & (uint)unaff_r6[1]) << uVar8) & 0xff;
        unaff_r6 = unaff_r6 + 1;
      }
      unaff_r4 = uVar7 + 8 & 0xff;
      if (7 < unaff_r4) {
        unaff_r4 = uVar7;
      }
      uVar7 = uVar4 + 2 & 0xff;
      pcVar10 = (char *)(unaff_r7[3] + uVar7);
      *(char *)(unaff_r7 + 7) = (char)unaff_r4;
      if (pcVar10 <= unaff_r8) goto LAB_0c736666;
      goto LAB_0c736596;
    case 4:
      iVar5 = unaff_r7[1];
      if ((char *)unaff_r7[3] <= unaff_r8) {
        if (unaff_r7[2] == 0) {
          pcVar10 = unaff_r8 + (2 - unaff_r7[3]);
        }
        else {
          pcVar10 = (char *)(uint)*(byte *)*unaff_r10;
        }
        unaff_r7[5] = (int)(pcVar10 + unaff_r7[5]);
      }
      goto joined_r0x0c736626;
    case 7:
      pcVar6 = (char *)unaff_r7[3];
      pcVar10 = pcVar6 + 1;
      if (unaff_r8 < pcVar10) goto LAB_0c736596;
      unaff_r7[3] = (int)pcVar10;
      cVar2 = *pcVar6;
      unaff_r7[5] = unaff_r7[5] + 1;
      if (cVar2 == '\0') goto LAB_0c736596;
      unaff_r7[9] = unaff_r7[7];
      unaff_r7[8] = unaff_r7[6];
      in_r12 = FUN_0c736394(unaff_r7 + 6);
      uVar7 = in_r12;
      if (3 < in_r12) {
        uVar7 = 4;
      }
      uVar3 = *unaff_r10;
      uVar7 = uVar7 & 0xff;
      uVar4 = uVar7 - (uVar3 - uVar7 * (uVar3 / uVar7));
      unaff_r9 = (uint)(byte)(cVar2 - 1);
      *unaff_r10 = uVar3 + (uVar4 - uVar7 * (uVar4 / uVar7));
    }
  } while( true );
code_r0x0c736684:
  if (unaff_r9 == 0) goto LAB_0c736596;
  uVar7 = in_r12;
  if (3 < in_r12) {
    uVar7 = 4;
  }
  uVar3 = *unaff_r10;
  uVar7 = uVar7 & 0xff;
  uVar4 = uVar7 - (uVar3 - uVar7 * (uVar3 / uVar7));
  *unaff_r10 = uVar3 + (uVar4 - uVar7 * (uVar4 / uVar7));
  pcVar10 = (char *)unaff_r7[3];
  unaff_r6 = (byte *)unaff_r7[8];
  unaff_r9 = unaff_r9 - 1 & 0xff;
  unaff_r7[6] = (int)unaff_r6;
  unaff_r7[7] = unaff_r7[9];
  if (unaff_r8 < pcVar10) goto LAB_0c736596;
  uVar7 = 0;
  unaff_r5 = (uint)*(byte *)((int)unaff_r7 + 0x1d);
  unaff_r4 = (uint)*(byte *)(unaff_r7 + 7);
  goto LAB_0c736666;
}


