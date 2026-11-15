/* threeeighths @ 0xc7c813c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void threeeighths(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  int iStack00000000;
  undefined4 uStack00000004;
  
  uVar2 = uRam0c7c8184;
  uVar1 = _DAT_0c7c8170;
  if (0 < *unaff_r5) {
    iVar3 = 0;
    do {
      uStack00000004 = *(undefined4 *)(unaff_r5[1] + iVar3 * 4);
      iStack00000000 = iVar3;
      func_0x0c7c8078(1,uVar2,uVar1,0x78);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *unaff_r5);
    return;
  }
  return;
}

