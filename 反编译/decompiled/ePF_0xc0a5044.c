/* ePF @ 0xc0a5044 */

undefined4 ePF(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c0c796c(param_2 + -1,param_3,param_4);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c0c7d44();
    func_0x0c0a9ff4(2,uRam0c0a5094,0xa4,uRam0c0a5090,uRam0c0a508c,param_2 + -1,*puVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
    *param_5 = iVar1;
  }
  return uVar2;
}

