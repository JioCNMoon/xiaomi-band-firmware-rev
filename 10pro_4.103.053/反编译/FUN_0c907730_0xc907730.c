// FUN_0c907730 @ 0xc907730  (thumb)

undefined4 FUN_0c907730(int param_1)

{
  int iVar1;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 auStack_5c [80];
  
  if (param_1 == 0) {
    return 0;
  }
  func_0x0c595e00(&uStack_64,0,6);
  uStack_60 = 1;
  uStack_64 = 0x1000101;
  iVar1 = func_0x0c5975e0(auStack_5c,param_1,&uStack_64);
  if (iVar1 != 1) {
    return 0;
  }
  func_0x0c596a70(auStack_5c);
  return 1;
}


