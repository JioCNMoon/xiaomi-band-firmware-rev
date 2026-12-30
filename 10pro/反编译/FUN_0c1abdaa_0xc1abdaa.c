// FUN_0c1abdaa @ 0xc1abdaa  (thumb)

int FUN_0c1abdaa(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puStack_1c;
  undefined1 uStack_18;
  undefined1 *puStack_14;
  
  uStack_18 = SUB41(param_4,0);
  puStack_1c = param_4;
  puStack_14 = param_4;
  iVar1 = ALIPAY_QZB6T(param_1,param_2,&puStack_1c);
  if (iVar1 != 0) {
    return iVar1 + -0x2500;
  }
  if (puStack_1c == (undefined1 *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (puStack_1c == (undefined1 *)0x1) {
    *param_3 = *puStack_14;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x2564;
  }
  return iVar1;
}


