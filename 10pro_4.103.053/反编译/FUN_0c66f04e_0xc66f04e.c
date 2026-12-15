// FUN_0c66f04e @ 0xc66f04e  (thumb)

void FUN_0c66f04e(void)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *unaff_r4;
  int iVar8;
  uint unaff_r6;
  int unaff_r7;
  int iVar9;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  do {
    while( true ) {
      iVar8 = *(int *)(*(int *)(unaff_r11 + 8) + unaff_r6 * 4);
      if (iVar8 == 0) {
        return;
      }
      uStack00000010 = (uint)*(byte *)(iVar8 + 0x12);
      uStack0000000c = (uint)*(ushort *)(iVar8 + 0x16);
      uStack00000008 = (uint)*(byte *)(iVar8 + 0x15);
      uStack00000004 = *(undefined4 *)(iVar8 + 0x18);
      uStack00000000 = 0x2cdcc8b0;
      FUN_0ca4ef40(6,0,0x2cc5b6f8);
      iVar5 = *(char *)(iVar8 + 0x13) * 900;
      uVar3 = *(int *)(iVar8 + 8) + iVar5;
      uVar7 = unaff_r4[1];
      if (uVar3 < (uint)unaff_r4[1]) {
        unaff_r4[1] = uVar3;
        uVar7 = uVar3;
      }
      uVar3 = iVar5 + *(int *)(iVar8 + 0xc);
      if (uVar3 <= (uint)unaff_r4[2]) break;
      unaff_r4[2] = uVar3;
      uVar4 = *(uint *)(unaff_r11 + 4);
      unaff_r6 = unaff_r6 + 1;
      if (uVar4 <= unaff_r6) goto LAB_0c66f0b2;
    }
    uVar4 = *(uint *)(unaff_r11 + 4);
    unaff_r6 = unaff_r6 + 1;
    uVar3 = unaff_r4[2];
  } while (unaff_r6 < uVar4);
LAB_0c66f0b2:
  *(uint *)(unaff_r7 + 0xc) = uVar3 - uVar7;
  if (uVar4 != 0) {
    uVar3 = 0;
    while( true ) {
      iVar5 = *unaff_r4;
      iVar8 = *(int *)(*(int *)(unaff_r11 + 8) + uVar3 * 4);
      lVar1 = (ulonglong)((*(char *)(iVar8 + 0x13) * 900 + *(int *)(iVar8 + 8)) - uVar7) * 100;
      *(uint *)(unaff_r7 + 8) = uVar3 * 0x14;
      *(int *)(unaff_r7 + 4) = iVar5;
      uVar2 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                           *(undefined4 *)(unaff_r7 + 0xc),0);
      uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined4 *)(*(int *)(unaff_r7 + 4) + uVar3 * 0x14) = uVar2;
      iVar5 = *(int *)(unaff_r7 + 8);
      lVar1 = (ulonglong)
              (uint)(*(char *)(iVar8 + 0x13) * 900 + (*(int *)(iVar8 + 0xc) - unaff_r4[1])) * 100;
      uStack00000010 = FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar6,0);
      iVar9 = *unaff_r4;
      iVar5 = iVar5 + iVar9;
      *(uint *)(iVar5 + 4) = uStack00000010;
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar8 + 4);
      uStack0000000c = *(uint *)(iVar8 + 0xc);
      uStack00000008 = *(uint *)(iVar9 + uVar3 * 0x14);
      uStack00000004 = *(undefined4 *)(iVar8 + 8);
      uStack00000000 = 0x2cdcc8b0;
      FUN_0ca4ef40(6,0,0x2cc5b72c,0x2cc5eb3c);
      uVar7 = *(uint *)(unaff_r11 + 4);
      if (uVar7 <= uVar3 + 1) break;
      uVar7 = unaff_r4[1];
      uVar3 = uVar3 + 1;
    }
    if ((uVar7 != 1) && (uVar3 = unaff_r4[4], uVar3 < uVar7)) {
      iVar8 = uVar3 * 0x14;
      do {
        uStack00000000 = 0x2cdcc8b0;
        FUN_0ca4ef40(6,0,0x2cc5b788,0x2cc5eb3c);
        uStack00000008 = *(uint *)(*unaff_r4 + iVar8 + 4);
        uStack00000004 = *(undefined4 *)(*unaff_r4 + iVar8);
        uStack00000000 = 0x2cdcc8b0;
        FUN_0ca4ef40(6,0,0x2cc5b7b4,0x2cc5eb3c);
        uVar3 = uVar3 + 1;
        iVar8 = iVar8 + 0x14;
      } while (uVar3 < *(uint *)(unaff_r11 + 4));
    }
  }
  return;
}


