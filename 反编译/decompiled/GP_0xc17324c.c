/* GP @ 0xc17324c */

undefined4 GP(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  iVar1 = func_0x0c172edc();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(iRam0c173298 + unaff_r6 * 0xc);
    if ((*(uint *)(iVar1 + 0x18) & 8) == 0) {
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffffe;
      func_0x0c172870();
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}

