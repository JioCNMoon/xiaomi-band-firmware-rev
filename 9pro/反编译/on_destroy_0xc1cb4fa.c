// on_destroy @ 0xc1cb4fa  (thumb)

undefined4 on_destroy(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c2fe1f4(param_2 + -1,param_2,0,0,param_4);
  if (lVar3 < 0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c1d97ec(2,0x2c681a81,0xfc,0x2c68222f,0x2c681bb8,param_2 + -1,*puVar1);
    uVar2 = 2;
  }
  else {
    *param_3 = (int)lVar3;
    uVar2 = 0;
  }
  return uVar2;
}


