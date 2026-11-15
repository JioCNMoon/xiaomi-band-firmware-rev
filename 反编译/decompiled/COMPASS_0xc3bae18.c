/* COMPASS @ 0xc3bae18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 COMPASS(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r7;
  
  iVar1 = func_0x0c36f5c8();
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0c142034(1);
  uVar2 = iVar1 - *(int *)(unaff_r4 + 0x38);
  uVar3 = *unaff_r7 - *(int *)(unaff_r4 + 0x3c);
  if (uVar3 < uVar2) {
    uVar3 = uVar2 - uVar3;
  }
  else {
    if (uVar3 <= uVar2) {
      return 0;
    }
    uVar3 = uVar3 - uVar2;
  }
  if (uVar3 < 0x1e) {
    return 0;
  }
  func_0x0c130d74(4,uRam0c3bae68,_DAT_0c3bae60);
  func_0x0c3ba5c4();
  return unaff_r5;
}

