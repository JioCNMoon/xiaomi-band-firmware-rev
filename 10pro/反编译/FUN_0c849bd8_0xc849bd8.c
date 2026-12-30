// FUN_0c849bd8 @ 0xc849bd8  (thumb)

int FUN_0c849bd8(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_r3;
  int unaff_r4;
  uint *puVar6;
  int unaff_r5;
  uint *puVar7;
  int *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar8;
  undefined4 unaff_r10;
  uint *in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r7 = (int)unaff_r9;
    unaff_r7[1] = unaff_r4;
    puVar7 = in_r12;
    do {
      puVar6 = puVar7 + -3;
      uVar3 = *puVar6;
      uVar4 = puVar7[-2];
      uVar5 = puVar7[-1];
      puVar7[-3] = 0;
      unaff_r9[-3] = uVar3;
      unaff_r9[-2] = uVar4;
      unaff_r9[-1] = uVar5;
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      puVar7 = puVar6;
      unaff_r9 = unaff_r9 + -3;
    } while (unaff_r8 != puVar6);
    unaff_r4 = unaff_r7[1];
    iVar2 = -0xc - (int)unaff_r8;
    unaff_r8 = *(uint **)(unaff_r5 + 0x44);
    puVar7 = *(uint **)(unaff_r5 + 0x48);
    iVar8 = *(int *)(unaff_r5 + 0x4c);
    *(uint *)(unaff_r5 + 0x44) =
         *unaff_r7 + ((((uint)((int)in_r12 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    *(undefined4 *)(unaff_r5 + 0x4c) = unaff_r10;
    *(undefined4 *)(unaff_r5 + 0x48) = in_r3;
    if (unaff_r8 == puVar7) goto LAB_0c84a03a;
    do {
      while (puVar6 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar6 << 0x1f)) {
        puVar7 = puVar6;
        if (puVar6 == unaff_r8) goto LAB_0c849c4e;
      }
      FUN_0c688864(puVar7[-1],*puVar6 & 0xfffffffe);
      puVar7 = puVar6;
    } while (puVar6 != unaff_r8);
  }
  else {
    *(uint **)(unaff_r5 + 0x44) = unaff_r9;
    iVar8 = *(int *)(unaff_r5 + 0x4c);
    *(undefined4 *)(unaff_r5 + 0x48) = in_r3;
    *(undefined4 *)(unaff_r5 + 0x4c) = unaff_r10;
LAB_0c84a03a:
    if (unaff_r8 == (uint *)0x0) {
      bVar1 = *(byte *)(unaff_r7 + 5);
      goto LAB_0c849a56;
    }
  }
LAB_0c849c4e:
  FUN_0c688864(unaff_r8,iVar8 - (int)unaff_r8);
  bVar1 = *(byte *)(unaff_r7 + 5);
LAB_0c849a56:
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[4],unaff_r7[2] & 0xfffffffe);
    return unaff_r4 + 2;
  }
  return unaff_r4 + 2;
}


