// FUN_0cadfca0 @ 0xcadfca0  (thumb)

undefined4
FUN_0cadfca0(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0caed17c(3,0xffffffff,500,param_5,param_5);
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = param_2 + param_3;
    for (; param_2 != puVar2; param_2 = param_2 + 1) {
      *param_2 = param_1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


