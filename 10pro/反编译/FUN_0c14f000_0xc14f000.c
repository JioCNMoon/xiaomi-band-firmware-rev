// FUN_0c14f000 @ 0xc14f000  (thumb)

void FUN_0c14f000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_6;
  uStack_18 = param_3;
  FUN_0c14eab0(param_3,param_4,&uStack_18,param_6,param_7,auStack_14,0x10ffff,0);
  *param_5 = uStack_18;
  *param_8 = auStack_14[0];
  return;
}


