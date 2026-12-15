// alipay_get_time_now_2 @ 0xc9da3f0  (thumb)

undefined4 alipay_get_time_now_2(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = *(undefined1 *)(param_2 * 4 + 0x2ce24010);
  func_0x0cbbb190(0,uVar1,param_3,0x2ce24010,param_4);
  *(undefined1 *)(iVar2 + 0x1c) = uVar1;
  return 0;
}


