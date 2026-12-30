// FUN_0c0ac518 @ 0xc0ac518  (thumb)

void FUN_0c0ac518(uint *param_1,uint param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = uVar1 + param_2;
  *param_3 = *param_3 + CARRY4(uVar1,param_2);
  return;
}


