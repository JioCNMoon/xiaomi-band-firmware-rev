/* resolution @ 0xc0a4fa4 */

undefined4 resolution(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c0c7a24(param_2 + -1,param_2,0,0);
  if (lVar3 < 0) {
    puVar2 = (undefined4 *)func_0x0c0c7d44();
    func_0x0c0a9ff4(2,uRam0c0a4ff4,0xf7,uRam0c0a4ff0,uRam0c0a4fec,param_2 + -1,*puVar2);
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
    *param_3 = (int)lVar3;
  }
  return uVar1;
}

