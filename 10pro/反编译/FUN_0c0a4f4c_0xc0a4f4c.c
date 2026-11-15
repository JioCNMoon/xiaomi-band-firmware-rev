// FUN_0c0a4f4c @ 0xc0a4f4c  (FUN_0c3a2658)

undefined4 FUN_0c0a4f4c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c0c79d0(param_2 + -1,param_2,0,0,1);
  if (lVar3 < 0) {
    puVar2 = (undefined4 *)func_0x0c0c7cf0();
    func_0x0c0a9fa0(2,0x2cb388c0,0xf7,0x2cce52d8,0x2cb38924,param_2 + -1,*puVar2);
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
    *param_3 = (int)lVar3;
  }
  return uVar1;
}


