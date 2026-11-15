/* longpress @ 0xc9c74b6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 longpress(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  if ((param_4 != 0) &&
     (func_0x0ca0113c(param_1,*_DAT_0c9c7500,unaff_r7 + 4), *(char *)(unaff_r7 + 0xc) != '\0')) {
    iVar2 = *(int *)(param_2 + param_1 + 0x78);
    iVar1 = iVar2;
    if (*(int *)(iVar2 + 4) != 0) {
      do {
        if (*(int *)(iVar1 + 8) == *(int *)(unaff_r7 + 8)) {
          *(undefined4 *)(iVar2 + unaff_r4 * 0x14 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
          return 0;
        }
        unaff_r4 = unaff_r4 + 1;
        iVar1 = iVar1 + 0x14;
      } while (unaff_r4 != *(int *)(iVar2 + 4));
    }
  }
  return 0;
}

