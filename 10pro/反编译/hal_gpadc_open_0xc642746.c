// hal_gpadc_open @ 0xc642746  (FUN_0c3a2658)

undefined4 hal_gpadc_open(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  if (param_2 == (byte *)0x0) {
    return 5;
  }
  iVar1 = func_0x0c31adb0(0x2cb3ecd8,auStack_118,0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cbfa974,0x2cc10980,0x2cd49490,0x2cb3ecd8);
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c4c85b0(auStack_118);
    if ((int)(uint)*param_2 < iVar1) {
      return 9;
    }
    func_0x0c4c8db0(param_1,auStack_118,iVar1 + 1);
    uVar2 = 0;
    *param_2 = (byte)iVar1;
  }
  return uVar2;
}


