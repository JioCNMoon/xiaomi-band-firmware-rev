/* adv_ind @ 0xc04b9b4 */

void adv_ind(void)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint unaff_r5;
  uint unaff_r7;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_stack_00000004;
  
  *puRam0c04b938 = (char)(unaff_r5 / unaff_r9);
  uVar3 = *puRam0c04b93c;
  if (unaff_r7 < uVar3) {
    uVar2 = func_0x0c04cf08((int)((ulonglong)uVar3 * 100),(int)((ulonglong)uVar3 * 100 >> 0x20));
  }
  else {
    uVar2 = (undefined1)((uVar3 * 100) / unaff_r9);
  }
  *puRam0c04b940 = uVar2;
  *puRam0c04b944 = 1;
  puVar1 = puRam0c04b93c;
  *unaff_r11 = 0;
  *puVar1 = 0;
  *unaff_r10 = 0;
  *unaff_r8 = in_stack_00000004;
  func_0x0c026c1c();
  return;
}

