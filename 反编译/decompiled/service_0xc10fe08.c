/* service @ 0xc10fe08 */

undefined4 service(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  
  if (unaff_r4 < 0) {
    piVar2 = (int *)func_0x0c124610(param_1);
    uVar1 = 0xffffffff;
    *piVar2 = -unaff_r4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

