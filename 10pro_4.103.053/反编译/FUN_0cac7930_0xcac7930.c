// FUN_0cac7930 @ 0xcac7930  (thumb)

void FUN_0cac7930(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uStack_c;
  
  uStack_c = param_2 & 0xffff;
  FUN_0cac58dc(param_2 + 0x14,(int)&uStack_c + 2,param_3,0,param_1);
  *(undefined2 *)(param_3 + 4) = uStack_c._2_2_;
  return;
}


