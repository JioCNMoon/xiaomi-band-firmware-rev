// alipay_malloc @ 0xc0fb69a  (thumb)

undefined4 alipay_malloc(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  int iVar1;
  uint *unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(param_3 + 4) = param_2;
  *unaff_r4 = (uint)*param_4;
  iVar1 = FUN_0c0f7990();
  if (iVar1 != 0) {
    unaff_r5 = 0x11a;
  }
  return unaff_r5;
}


