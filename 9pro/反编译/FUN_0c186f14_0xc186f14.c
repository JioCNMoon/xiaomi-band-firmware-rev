// FUN_0c186f14 @ 0xc186f14  (thumb)

undefined4 FUN_0c186f14(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || ((param_2 != 0x1f && (param_2 != 0x20)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 8);
  }
  return uVar1;
}


