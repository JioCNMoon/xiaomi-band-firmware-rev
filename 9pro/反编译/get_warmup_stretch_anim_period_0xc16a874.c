// get_warmup_stretch_anim_period @ 0xc16a874  (thumb)

undefined4 get_warmup_stretch_anim_period(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_2 != 0) && (param_3 <= (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)))) {
      func_0x0c4349f0(param_2);
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
      return 0;
    }
    uVar1 = media_main_sport_on_create(param_1);
  }
  return uVar1;
}


