// FUN_0c10e9a0 @ 0xc10e9a0  (thumb)

void FUN_0c10e9a0(undefined4 param_1,undefined1 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 *unaff_r4;
  uint unaff_r5;
  
  param_3[1] = param_2;
  *param_3 = param_4;
  if ((iRam200bbb88 != 0) && (*(code **)(iRam200bbb88 + 8) != (code *)0x0)) {
    (**(code **)(iRam200bbb88 + 8))();
  }
  if (uRam200bbd18 == unaff_r5) {
    uRam200bbc30 = *unaff_r4;
    uRam200bbd18 = 0xff;
    category_on_create(uRam200bb7e8);
  }
  return;
}


