// FUN_0c605d9e @ 0xc605d9e  (thumb)

void FUN_0c605d9e(void)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  uint uVar9;
  int *unaff_r7;
  int unaff_r10;
  
  unaff_r7[7] = unaff_r6;
  unaff_r7[5] = unaff_r10;
  if (unaff_r7[2] != (unaff_r6 & 0xfe)) {
    iVar7 = (int)(short)(unaff_r6 & 0xfe);
    *(undefined4 *)(unaff_r4 + iVar7 * 4) = unaff_r5[iVar7];
  }
  puVar4 = (undefined4 *)unaff_r7[5];
  if (unaff_r5 == puVar4 + 1) {
    puVar5 = (undefined4 *)unaff_r7[5];
    iVar7 = *unaff_r7;
    puVar4 = unaff_r5 + -1;
    puVar6 = puVar5;
    do {
      puVar8 = puVar6 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *puVar6;
      puVar6 = puVar8;
    } while ((undefined4 *)(iVar7 + (int)puVar5) != puVar8);
    unaff_r7[5] = (int)puVar5;
  }
  else {
    uVar2 = unaff_r7[2];
    uVar9 = unaff_r7[7];
    puVar6 = puVar4;
    puVar5 = unaff_r5;
    do {
      uVar3 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (unaff_r5 + (uVar2 & 0xfffffffe) != puVar5);
    unaff_r7[7] = uVar9;
    uVar9 = uVar9 & 0xfe;
    unaff_r7[5] = (int)puVar4;
    if (unaff_r7[2] != uVar9) {
      sVar1 = (short)uVar9;
      unaff_r5[sVar1] = puVar4[sVar1];
    }
  }
  func_0x0c4c8db0(unaff_r7[5],unaff_r7 + 8,unaff_r7[1] << 2);
  return;
}


