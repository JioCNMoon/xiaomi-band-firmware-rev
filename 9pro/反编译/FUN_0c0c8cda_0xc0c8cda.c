// FUN_0c0c8cda @ 0xc0c8cda  (thumb)

undefined4
FUN_0c0c8cda(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = 0x10;
  uVar1 = FUN_0c0b6396(param_1[0xd],4,param_3,0x10,param_3,auStack_14);
  param_1[3] = uVar1;
  return auStack_14[0];
}


