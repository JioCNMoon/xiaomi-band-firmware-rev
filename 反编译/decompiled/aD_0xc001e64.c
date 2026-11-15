/* aD @ 0xc001e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int aD(void)

{
  int iVar1;
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  
  do {
    if (in_r3 == 0) {
      if (*(int *)(unaff_r9 + 0x60) << 0xe < 0) break;
    }
    else if (*(int *)(unaff_r6 + 4) << 0x1f < 0) goto code_r0x0c001e96;
    do {
      iVar1 = func_0x0c00220c();
      if (4 < (uint)(iVar1 - unaff_r4)) {
        if (*pcRam0c001eb0 != '\0') goto code_r0x0c001e96;
        goto code_r0x0c001e70;
      }
    } while (unaff_r5 != 0);
    in_r3 = (uint)*unaff_r8;
  } while( true );
code_r0x0c001e70:
  uRam40000060 = 0x20000;
  goto code_r0x0c001e7a;
code_r0x0c001e96:
  *(undefined4 *)(_DAT_0c001eb4 + 4) = 1;
code_r0x0c001e7a:
  iVar1 = _DAT_0c001eb4;
  *(undefined4 *)(_DAT_0c001eb4 + 0xa0) = unaff_r7;
  return (uint)((*(uint *)(iVar1 + 0x4c) & unaff_r5) == 0) << 1;
}

