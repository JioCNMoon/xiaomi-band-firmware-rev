// refr_area_part @ 0xc0ac5d6  (thumb)

void refr_area_part(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (uVar1 = 1; uVar1 < (uint)(param_2 - param_3); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined1 *)(param_1 + uVar1 + param_3 + -1) = 0;
  }
  *(char *)(param_2 + param_1 + -1) = (char)(param_2 - param_3);
  return;
}


