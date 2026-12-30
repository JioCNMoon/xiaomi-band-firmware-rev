// FUN_0c450c3c @ 0xc450c3c  (thumb)

uint FUN_0c450c3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_28 [20];
  
  uVar1 = FUN_0c09f7e4(param_1,0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,abStack_28,
                       param_10);
  if (uVar1 == 0) {
    uVar2 = 0;
    while( true ) {
      uVar3 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      if (param_10 <= uVar3) break;
      uVar1 = uVar1 | *(byte *)(param_9 + uVar3) ^ abStack_28[uVar3];
    }
    if (uVar1 != 0) {
      lv_disp_is_invalidation_enabled(param_8,param_2);
      uVar1 = 0xfffffff1;
    }
  }
  return uVar1;
}


