// alipay_url_get_param_value @ 0xc7efce9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_url_get_param_value(void)

{
  int *piVar1;
  undefined4 uVar2;
  char acStack_18 [12];
  
  func_0x0ca4ef40(6,0,_LAB_0c7efd38,_LAB_0c7efd34,_LAB_0c7efd30);
  func_0x0c9005fc(acStack_18,3);
  piVar1 = _LAB_0c7efd3c;
  if (acStack_18[0] == '\x02') {
    return _LAB_0c7efd44;
  }
  uVar2 = 0;
  if (*_LAB_0c7efd3c != 0) {
    uVar2 = func_0x0c596ec8();
    *piVar1 = 0;
  }
  return uVar2;
}


