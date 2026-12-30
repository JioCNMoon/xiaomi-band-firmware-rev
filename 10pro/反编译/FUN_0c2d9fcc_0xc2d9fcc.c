// FUN_0c2d9fcc @ 0xc2d9fcc  (thumb)

void FUN_0c2d9fcc(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  puVar5 = unaff_r6 + unaff_r8;
  if ((((unaff_r6 < puVar5) && (*unaff_r6 = 0, unaff_r6 + 1 < puVar5)) &&
      (unaff_r6[1] = 0, unaff_r6 + 2 < puVar5)) && (unaff_r6[2] = 0, unaff_r6 + 3 < puVar5)) {
    puVar1 = unaff_r6 + unaff_r8 + -4;
    puVar5 = unaff_r6;
    do {
      puVar5[3] = 0;
      if (((puVar5 == puVar1) || (puVar5[4] = 0, puVar5 == puVar1)) ||
         (puVar5[5] = 0, puVar5 == puVar1)) break;
      puVar5[6] = 0;
      puVar5 = puVar5 + 4;
    } while (unaff_r6 + unaff_r8 != puVar5);
  }
  iVar6 = unaff_r4[0x74];
  if (unaff_r4[0x7a] != 0) {
    uVar2 = 0;
    do {
      while( true ) {
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        uVar4 = unaff_r5 - 1U & *(uint *)(iVar6 + 8);
        iVar3 = *(int *)(unaff_r6 + uVar4 * 4);
        *(int *)(iVar6 + 0x2c) = iVar3;
        if (iVar3 == 0) break;
        *(int *)(iVar3 + 0x30) = iVar6;
        *(int *)(unaff_r6 + uVar4 * 4) = iVar6;
        uVar2 = uVar2 + 1;
        iVar6 = *(int *)(iVar6 + 0x1c);
        if ((uint)unaff_r4[0x7a] <= uVar2) goto FUN_0c2da054;
      }
      *(int *)(unaff_r6 + uVar4 * 4) = iVar6;
      uVar2 = uVar2 + 1;
      iVar6 = *(int *)(iVar6 + 0x1c);
    } while (uVar2 < (uint)unaff_r4[0x7a]);
  }
FUN_0c2da054:
  FUN_0c2d1f94(*unaff_r4,unaff_r4[0x78]);
  unaff_r4[0x78] = unaff_r6;
  unaff_r4[0x79] = unaff_r5;
  return;
}


