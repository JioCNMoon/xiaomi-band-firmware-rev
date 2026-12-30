// FUN_0c9ec0b8 @ 0xc9ec0b8  (thumb)

undefined4
FUN_0c9ec0b8(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c609f5c();
  iVar1 = FUN_0c60a2a8(param_1,0xfff0b9d8);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c60a3cc(param_1,0,4);
  if (param_3 != 0) {
    FUN_0c609e20(param_1,param_3);
    FUN_0c60a6d8(param_1,0xfffffffe,0x2cc049e4);
  }
  FUN_0c609e20(param_1,0x2ccb9830);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccb9828);
  FUN_0c609f5c(param_1,param_2);
  FUN_0c609338(param_1,0xfffffffe);
  FUN_0c60a8d8(param_1,0xfff0b9d8);
  FUN_0c60a3cc(param_1,0,param_5);
  FUN_0c60cc34(param_1,param_4,0);
  if (param_2 != (undefined4 *)0x2cce0308) {
    FUN_0c609f5c(param_1,*param_2);
    iVar1 = FUN_0c60a2a8(param_1,0xfff0b9d8);
    if (iVar1 == 0) {
      uVar2 = FUN_0c60b864(param_1,0x2ccb99b8,param_3);
      return uVar2;
    }
    create_messura(param_1,0xfffffffe);
  }
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc0546c);
  return 1;
}


