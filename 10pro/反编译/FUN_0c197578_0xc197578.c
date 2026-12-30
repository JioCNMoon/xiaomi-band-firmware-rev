// FUN_0c197578 @ 0xc197578  (thumb)

undefined4
FUN_0c197578(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint *param_5,uint param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c19bec8();
  *param_5 = uVar1;
  if (param_6 < uVar1) {
    uVar2 = 0xffffbc00;
  }
  else {
    uVar2 = FUN_0c19c7e4(param_1,param_7,param_8,param_3,param_2,param_4);
  }
  return uVar2;
}


