/* STORE_DEMO @ 0xc343f90 */

int STORE_DEMO(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2;
  if (param_1 != 0) {
    if (7 < param_2) {
      func_0x0c130d74(3,uRam0c343fe0,param_2);
      iVar1 = -0x16;
      goto code_r0x0c343fba;
    }
    uVar2 = 0xf8;
    param_1 = 0;
    param_3 = param_2 & 0xff;
  }
  iVar1 = func_0x0c343e98(param_1,uVar2,param_3);
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d74(3,uRam0c343fd8,iVar1);
code_r0x0c343fba:
  func_0x0c130d74(3,uRam0c343fdc,iVar1);
  return iVar1;
}

