// FUN_0c2cf6f8 @ 0xc2cf6f8  (thumb)

void FUN_0c2cf6f8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  bool bVar8;
  
  iVar1 = FUN_0c0712b4();
  iVar3 = 0;
  iVar4 = *(int *)(iVar1 + 0x18);
  uVar7 = 0;
  iVar1 = iVar4;
  if (iVar4 < 1) {
    iVar1 = 6;
  }
  bVar5 = *(byte *)(unaff_r4 + 0x16);
  if (0 < iVar4) {
    iVar1 = iVar1 + -1;
  }
  do {
    bVar8 = ((int)(uint)bVar5 >> (uVar7 & 0xff)) << 0x1f < 0;
    if (bVar8) {
      unaff_r7[iVar3 + 5] = uVar7;
    }
    uVar7 = uVar7 + 1;
    if (bVar8) {
      iVar3 = iVar3 + 1;
    }
  } while (uVar7 != 7);
  iVar4 = 0;
  piVar2 = unaff_r7 + 5;
  do {
    if (iVar4 == iVar3) {
LAB_0c2cf746:
      iVar3 = (unaff_r7[5] + 7) - iVar1;
LAB_0c2cf74c:
      *(char *)(unaff_r4 + 0xb) = (char)iVar3 + *(char *)(unaff_r4 + 0xb);
      if (unaff_r6 < (int)(uint)*(byte *)(unaff_r4 + 0xb)) {
        *(byte *)(unaff_r4 + 0xb) = *(byte *)(unaff_r4 + 0xb) - (char)unaff_r6;
        bVar5 = *(char *)(unaff_r4 + 10) + 1;
        *(byte *)(unaff_r4 + 10) = bVar5;
        if (0xc < bVar5) {
          *(short *)(unaff_r4 + 8) = *(short *)(unaff_r4 + 8) + 1;
          *(undefined1 *)(unaff_r4 + 10) = 1;
        }
      }
      *(undefined1 *)(unaff_r4 + 0x22) = 1;
      uVar6 = unaff_r7[1];
      *(undefined4 *)(unaff_r4 + 0x28) = *unaff_r7;
      *(undefined4 *)(unaff_r4 + 0x2c) = uVar6;
      FUN_0c2cf414();
      FUN_0c46e9f0();
      return;
    }
    if (iVar1 < *piVar2) {
      iVar3 = *piVar2 - iVar1;
      if (iVar3 != 0) goto LAB_0c2cf74c;
      goto LAB_0c2cf746;
    }
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 1;
  } while( true );
}


