/* data_manager_register_src @ 0xc985408 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint data_manager_register_src(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  
  iVar2 = *(int *)(_DAT_0c98544c + 0x28);
  iVar3 = *unaff_r7;
  if (_DAT_0c985450 < unaff_r7[2]) {
    iVar3 = iVar3 + 1;
  }
  iVar3 = iVar3 - *(int *)(_DAT_0c98544c + 0x2c);
  if (4 < iVar2) {
    if (iVar2 < 10) {
      uVar1 = 0x3c - iVar3;
      return uVar1 & ~((int)uVar1 >> 0x1f);
    }
    if (iVar2 == 10) {
      unaff_r4 = 300;
    }
    else {
      unaff_r4 = 600;
    }
  }
  uVar1 = unaff_r4 - iVar3;
  return uVar1 & ~((int)uVar1 >> 0x1f);
}

