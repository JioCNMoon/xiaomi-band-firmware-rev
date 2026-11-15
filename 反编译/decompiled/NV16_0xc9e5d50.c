/* NV16 @ 0xc9e5d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NV16(void)

{
  int iVar1;
  byte *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    for (iVar1 = *(int *)(_DAT_0c9e5d98 + 4); iVar1 != _DAT_0c9e5d98; iVar1 = *(int *)(iVar1 + 4)) {
      if ((*unaff_r4 | 0x80000000) == *(uint *)(iVar1 + -8)) {
        iVar1 = func_0x0c9e5668(*(undefined4 *)(*(int *)(iVar1 + -4) + 0x28),uRam0c9e5d9c,0xa4);
        if (iVar1 == 0) {
          return;
        }
        break;
      }
    }
    func_0x0c70ecd8(uRam0c9e5da0,uRam0c9e5d9c);
  }
  return;
}

