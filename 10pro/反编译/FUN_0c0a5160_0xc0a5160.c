// FUN_0c0a5160 @ 0xc0a5160  (thumb)

undefined4 FUN_0c0a5160(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  lVar3 = func_0x0c0c79d0(param_2 + -1,param_2,param_3,0,param_4);
  if (lVar3 < 0) {
    puVar2 = (undefined4 *)func_0x0c0c7cf0((int)lVar3);
    FUN_0c0a9fa0(2,0x2cb388c0,0xe1,0x2cce52d0,0x2cb38a1c,param_2 + -1,*puVar2);
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


