/* _is_exist_event @ 0xc9e9b1c */

undefined4 _is_exist_event(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  undefined8 uVar2;
  
  uVar2 = func_0x0c6098e4(param_1,2);
  uVar1 = func_0x0c67e460((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  func_0x0ca00edc(*unaff_r5,uVar1);
  return 0;
}

