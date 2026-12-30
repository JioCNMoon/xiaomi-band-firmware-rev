// FUN_0c294acc @ 0xc294acc  (thumb)

undefined4 FUN_0c294acc(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uStack_c;
  
  if (0xffff < param_2) {
    return 0;
  }
  uStack_c = param_2;
  if ((param_1[5] & 1) == 0) {
    uVar1 = FUN_0c28fc8c(param_1,&uStack_c);
    return uVar1;
  }
  uVar1 = FUN_0c294834(*param_1,param_1[4],&uStack_c,0);
  return uVar1;
}


