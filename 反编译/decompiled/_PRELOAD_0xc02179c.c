/* _PRELOAD @ 0xc02179c */

undefined4 _PRELOAD(int param_1,uint param_2)

{
  undefined1 uVar1;
  
  if (param_2 < 3) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x49) = uVar1;
  func_0x0c0213cc();
  return 0;
}

