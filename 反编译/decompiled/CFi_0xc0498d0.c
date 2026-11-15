/* CFi @ 0xc0498d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CFi(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(short *)(_DAT_0c04997c + 8) != 0x16) {
    func_0x0c04d028(2,uRam0c049920,0x116,uRam0c04991c,uRam0c049918);
    return;
  }
  piVar1 = (int *)func_0x0c049c38();
  if (param_2 < *piVar1) {
    param_2 = *piVar1;
  }
  *piVar1 = param_2;
  return;
}

