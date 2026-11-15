/* miwear_init_appdata @ 0xc637704 */

undefined4 miwear_init_appdata(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r7;
  char in_OV;
  
  iVar1 = *(int *)(param_1 + param_3 * 4);
  if ((param_1 << 0xb == 0 || param_1 << 0xb < 0 != (bool)in_OV) && (iVar1 < 0)) {
    func_0x0c130d74(3,uRam0c637754,uRam0c63774c);
  }
  else {
    iVar1 = func_0x0c1101f8(iVar1,0xe05,unaff_r7 + 4);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)func_0x0c124610(iVar1);
    func_0x0c130d74(3,uRam0c637750,uRam0c63774c,*puVar2);
  }
  return 0xffffffff;
}

