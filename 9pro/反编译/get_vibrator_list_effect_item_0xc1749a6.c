// get_vibrator_list_effect_item @ 0xc1749a6  (thumb)

undefined8 get_vibrator_list_effect_item(int param_1)

{
  undefined4 uVar1;
  int unaff_r8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      func_0x0c17d45a(*(undefined4 *)(unaff_r8 + 0x18));
    }
    uVar1 = 1;
  }
  return CONCAT44(1,uVar1);
}


