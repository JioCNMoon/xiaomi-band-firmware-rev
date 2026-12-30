// FUN_0c621218 @ 0xc621218  (thumb)

void FUN_0c621218(void)

{
  undefined4 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  unaff_r10[4] = unaff_r11;
  if (unaff_r6 << 0x10 < 0) {
    FUN_0c614648(*(undefined4 *)(unaff_r7 + 0x24));
  }
  bVar2 = *(byte *)(unaff_r9 + 8);
  if ((bVar2 & 0xf) != 6) {
    iVar6 = *(int *)(unaff_r7 + 0x24);
    do {
      FUN_0c612920(iVar6,unaff_r9);
      if (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0xc) < 0x11) {
        iVar4 = *(int *)(iVar6 + 0x20);
        if (0 < *(int *)(*(int *)(iVar6 + 0x10) + 0xc)) {
          FUN_0c6165e4(iVar6);
        }
        FUN_0c612564(iVar6,1);
        unaff_r9 = (unaff_r9 - iVar4) + *(int *)(iVar6 + 0x20);
      }
      bVar2 = *(byte *)(unaff_r9 + 8);
    } while ((bVar2 & 0xf) != 6);
  }
  if (bVar2 == 0x46) {
    *unaff_r10 = *unaff_r10 + *(int *)(unaff_r7 + 0x28);
    FUN_0c612c08(*(undefined4 *)(unaff_r7 + 0x24));
    piVar3 = (int *)*unaff_r10;
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0x70);
    iVar4 = *piVar3;
    puVar5 = (uint *)unaff_r10[4];
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    iVar4 = *(int *)(iVar4 + 0xc);
    *(int *)(unaff_r7 + 0x28) = iVar6;
    uVar1 = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    if (iVar6 != 0) {
      if (*(char *)(iVar4 + 7) == '\0') {
        if (*(uint **)(iVar4 + 0x34) == puVar5) {
          FUN_0c612804(*(undefined4 *)(unaff_r7 + 0x24));
        }
        unaff_r10[5] = 1;
        uVar1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),puVar5);
        piVar3 = (int *)*unaff_r10;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
      }
      else {
        unaff_r10[5] = 1;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
    }
                    /* WARNING: Could not emulate address calculation at 0x0c620d76 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*puVar5 & 0x7f) * 4 + 0x2cd47830))
              (uVar1,piVar3 + ((*puVar5 << 0x11) >> 0x18) * 4 + 0x10);
    return;
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c612d2c(uVar1,unaff_r9,0xffffffff);
  if (unaff_r10[5] == 0) {
    iVar6 = *unaff_r10;
  }
  else {
    iVar6 = *unaff_r10;
  }
  *unaff_r10 = iVar6 + *(int *)(unaff_r7 + 0x28);
  FUN_0c612970(uVar1);
  return;
}


