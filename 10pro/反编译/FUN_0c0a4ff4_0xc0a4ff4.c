// FUN_0c0a4ff4 @ 0xc0a4ff4  (thumb)

undefined4
FUN_0c0a4ff4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c0c7918(param_2 + -1,param_3,param_4);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c0c7cf0();
    FUN_0c0a9fa0(2,0x2cb388c0,0xa4,0x2cce52bc,0x2cb38978,param_2 + -1,*puVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
    *param_5 = iVar1;
  }
  return uVar2;
}


