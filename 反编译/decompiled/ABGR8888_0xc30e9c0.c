/* ABGR8888 @ 0xc30e9c0 */

int ABGR8888(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar10;
  uint *unaff_r8;
  undefined4 unaff_r9;
  uint *puVar11;
  uint unaff_r10;
  
  uVar3 = func_0x0c6896b8();
  *unaff_r8 = unaff_r10 | 1;
  unaff_r8[1] = unaff_r4;
  unaff_r8[2] = uVar3;
  func_0x0c4c7dd4();
  puVar11 = *(uint **)(unaff_r6 + 0x44);
  puVar8 = *(uint **)(unaff_r6 + 0x48);
  if (puVar8 == puVar11) {
    *(uint **)(unaff_r6 + 0x44) = unaff_r8;
    iVar10 = *(int *)(unaff_r6 + 0x4c);
    *(uint **)(unaff_r6 + 0x48) = unaff_r8 + 3;
    *(undefined4 *)(unaff_r6 + 0x4c) = unaff_r9;
code_r0x0c30e992:
    if (puVar11 == (uint *)0x0) {
      bVar1 = *(byte *)(unaff_r7 + 6);
      goto code_r0x0c30e30c;
    }
  }
  else {
    *unaff_r7 = unaff_r8 + 3;
    unaff_r7[1] = unaff_r8;
    puVar9 = puVar8;
    do {
      puVar6 = puVar9 + -3;
      uVar3 = *puVar6;
      uVar4 = puVar9[-2];
      uVar5 = puVar9[-1];
      puVar9[-3] = 0;
      unaff_r8[-3] = uVar3;
      unaff_r8[-2] = uVar4;
      unaff_r8[-1] = uVar5;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      unaff_r8 = unaff_r8 + -3;
      puVar9 = puVar6;
    } while (puVar11 != puVar6);
    uVar7 = *unaff_r7;
    iVar2 = -0xc - (int)puVar11;
    puVar11 = *(uint **)(unaff_r6 + 0x44);
    puVar9 = *(uint **)(unaff_r6 + 0x48);
    iVar10 = *(int *)(unaff_r6 + 0x4c);
    *(uint *)(unaff_r6 + 0x44) =
         unaff_r7[1] + ((iRam0c30e8a0 * ((uint)((int)puVar8 + iVar2) >> 2) & 0x3fffffff) + 1) * -0xc
    ;
    *(undefined4 *)(unaff_r6 + 0x4c) = unaff_r9;
    *(undefined4 *)(unaff_r6 + 0x48) = uVar7;
    if (puVar11 == puVar9) goto code_r0x0c30e992;
    do {
      while (puVar8 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
        puVar9 = puVar8;
        if (puVar8 == puVar11) goto code_r0x0c30e662;
      }
      func_0x0c6888b8(puVar9[-1],*puVar8 & 0xfffffffe);
      puVar9 = puVar8;
    } while (puVar8 != puVar11);
  }
code_r0x0c30e662:
  func_0x0c6888b8(puVar11,iVar10 - (int)puVar11);
  bVar1 = *(byte *)(unaff_r7 + 6);
code_r0x0c30e30c:
  if ((bVar1 & 1) != 0) {
    func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 3) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
    return unaff_r5 + 2;
  }
  return unaff_r5 + 2;
}

