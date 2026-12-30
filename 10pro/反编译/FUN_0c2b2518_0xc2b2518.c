// FUN_0c2b2518 @ 0xc2b2518  (thumb)

void FUN_0c2b2518(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(unaff_r6 + 4) = in_r3;
  if (0 < *(int *)(unaff_r4 + 0x148)) {
    iVar4 = 0;
    piVar3 = (int *)(unaff_r4 + 0x148);
    puVar2 = (undefined4 *)(unaff_r6 + 0x14);
    do {
      piVar3 = piVar3 + 1;
      iVar1 = *(int *)(*piVar3 + 0x18);
      FUN_0c2ac5c8();
      iVar4 = iVar4 + 1;
      *(undefined4 *)(unaff_r6 + 0x3c) = *(undefined4 *)(unaff_r6 + iVar1 * 4 + 0x2c);
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (iVar4 < *(int *)(unaff_r4 + 0x148));
  }
  *(undefined4 *)(unaff_r6 + 0xc) = 0;
  *(undefined4 *)(unaff_r6 + 0x10) = 0;
  *(undefined4 *)(unaff_r6 + 8) = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = 0;
  *(undefined4 *)(unaff_r6 + 0x28) = *(undefined4 *)(unaff_r4 + 0x114);
  return;
}


