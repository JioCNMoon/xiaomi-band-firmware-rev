// FUN_0c2fb9f4 @ 0xc2fb9f4  (thumb)

undefined4 FUN_0c2fb9f4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffff;
  }
  if (param_2 != 1) {
    uVar1 = FUN_0c757d10();
    return uVar1;
  }
  uVar1 = em_ble_thrcntl_ratecntl_pack();
  return uVar1;
}


