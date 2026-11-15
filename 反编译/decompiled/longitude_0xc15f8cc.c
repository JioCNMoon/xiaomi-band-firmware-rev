/* longitude @ 0xc15f8cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 longitude(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(_DAT_0c15f8fc + iVar2 * 8) == param_1) {
      uVar1 = *(undefined4 *)(iRam0c15f900 + iVar2 * 8);
      goto code_r0x0c15f8de;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x80);
  uVar1 = 0;
code_r0x0c15f8de:
  if (param_3 == 0) {
    *puRam0c15f8f8 = 0xffffffff;
    enableIRQinterrupts();
  }
  return uVar1;
}

