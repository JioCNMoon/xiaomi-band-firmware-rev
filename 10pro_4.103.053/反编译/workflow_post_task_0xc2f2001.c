// workflow_post_task @ 0xc2f2001  (thumb)

undefined4 workflow_post_task(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uStack_c;
  
  if (0xffff < param_2) {
    return 0;
  }
  uStack_c = param_2;
  if ((param_1[5] & 1) == 0) {
    uVar1 = func_0x0c2ed168(param_1,&uStack_c);
    return uVar1;
  }
  uVar1 = func_0x0c2f1d60(*param_1,param_1[4],&uStack_c,0);
  return uVar1;
}


