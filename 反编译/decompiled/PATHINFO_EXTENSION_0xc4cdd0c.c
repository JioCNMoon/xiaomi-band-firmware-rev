/* PATHINFO_EXTENSION @ 0xc4cdd0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PATHINFO_EXTENSION(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  
  (&stack0x00000090)[unaff_r5] = unaff_r4;
  iVar3 = 0;
  iVar2 = _DAT_0c4cdd50;
  do {
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = iVar2 + 0x10;
    if (param_1 == *piVar1) {
      return *(undefined4 *)(_DAT_0c4cdd50 + iVar3 * 0x10);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa3);
  func_0x0c130d74(3,uRam0c4cdd5c,uRam0c4cdd58,uRam0c4cdd54,param_1);
  return 0;
}

