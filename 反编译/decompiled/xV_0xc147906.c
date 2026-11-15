/* xV @ 0xc147906 */

undefined4 xV(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c14762c(0xf,param_2,param_3,0,param_4);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c124610(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}

