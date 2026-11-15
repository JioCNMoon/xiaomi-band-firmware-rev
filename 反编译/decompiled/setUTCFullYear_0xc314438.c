/* setUTCFullYear @ 0xc314438 */

int setUTCFullYear(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = func_0x0c112694(*(undefined4 *)(param_1 + 0x1f8));
    if (-1 < iVar1) {
      return iVar1;
    }
    puVar2 = (undefined4 *)func_0x0c124610();
    uVar3 = func_0x0c130750(*puVar2);
    func_0x0c130d74(3,uRam0c314488,uRam0c314484,0x2a1,param_1,uVar3);
    piVar4 = (int *)func_0x0c124610();
    return -*piVar4;
  }
  return -0x16;
}

