/* psi @ 0xc082124 */

void psi(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  if (*(uint *)(unaff_r4 + 0x1c) < *(int *)(unaff_r4 + 0x18) + 1U) {
    func_0x0c0a83f4(unaff_r4 + 0x14,*(uint *)(unaff_r4 + 0x1c) << 1);
  }
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + *(int *)(unaff_r4 + 8)) = 1;
  puVar2 = (undefined4 *)(*(int *)(unaff_r4 + 0x14) + *(int *)(unaff_r4 + 0x18) * 8);
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  uVar1 = unaff_r5[1];
  *puVar2 = *unaff_r5;
  puVar2[1] = uVar1;
  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + 1;
  return;
}

