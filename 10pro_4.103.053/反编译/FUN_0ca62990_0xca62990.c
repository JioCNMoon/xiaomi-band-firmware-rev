// FUN_0ca62990 @ 0xca62990  (thumb)

undefined4 FUN_0ca62990(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 - 1U < 3) {
    uVar1 = *(undefined4 *)((param_2 - 1U) * 4 + 0x200b8004);
  }
  else {
    uVar1 = 0x200b7dd0;
  }
  FUN_0ca61c6c();
  FUN_0c9ef2d8(0x2802,0,0x3947d95b,0x200b8010,uVar1);
  return 0;
}


