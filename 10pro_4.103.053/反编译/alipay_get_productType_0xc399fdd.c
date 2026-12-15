// alipay_get_productType @ 0xc399fdd  (thumb)

void alipay_get_productType(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  code *pcVar2;
  int *piStack_24;
  undefined1 auStack_20 [12];
  
  pcVar2 = *(code **)(*param_1 + 0xc);
  piStack_24 = (int *)*param_2;
  *param_2 = 0;
  func_0x0c39a228(auStack_20);
  (*pcVar2)(param_1,&piStack_24,auStack_20);
  func_0x0c39a1c4(auStack_20);
  piVar1 = piStack_24;
  piStack_24 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


