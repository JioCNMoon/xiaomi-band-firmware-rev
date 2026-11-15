/* NOT_ALIGNED @ 0xc313564 */

int NOT_ALIGNED(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c110aec(param_1,param_2,0x1a4);
  if (-1 < iVar1) {
    iVar2 = func_0x0c112694();
    func_0x0c0f9e9c(iVar1);
    return iVar2;
  }
  func_0x0c130d74(3,uRam0c3135b4,uRam0c3135b0,0x112);
  piVar3 = (int *)func_0x0c124610();
  return -*piVar3;
}

