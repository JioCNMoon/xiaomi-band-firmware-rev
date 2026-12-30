// alipay_pay_nfc_offscreen @ 0xc21c574  (thumb)

int alipay_pay_nfc_offscreen(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c110a98(param_1,param_2 | 0x400);
  if (iVar1 != -1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


