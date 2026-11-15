/* G8a @ 0xc0208a2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 G8a(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 2;
  }
  else if (param_2 == 0) {
    func_0x0c029618(2,_DAT_0c0208d0,uRam0c0208d8,(int)*(char *)(_DAT_0c0208d4 + 2),_DAT_0c0208d0,0,
                    param_3);
    uVar1 = 3;
  }
  else {
    *(int *)(param_1 + 0x54) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

