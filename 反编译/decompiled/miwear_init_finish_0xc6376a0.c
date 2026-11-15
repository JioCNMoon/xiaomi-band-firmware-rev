/* miwear_init_finish @ 0xc6376a0 */

undefined4 miwear_init_finish(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r7;
  char in_OV;
  
  iVar1 = *(int *)(param_1 + param_3 * 4);
  if ((param_1 << 0xb == 0 || param_1 << 0xb < 0 != (bool)in_OV) && (iVar1 < 0)) {
    func_0x0c130d74(3,uRam0c6376f0,uRam0c6376e8);
  }
  else {
    iVar1 = func_0x0c1101f8(iVar1,0xe04,unaff_r7 + 4);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c124610(iVar1);
    func_0x0c130d74(3,uRam0c6376ec,uRam0c6376e8,*puVar2);
  }
  return 0xffffffff;
}

