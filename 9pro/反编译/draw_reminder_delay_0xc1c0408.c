// draw_reminder_delay @ 0xc1c0408  (thumb)

bool draw_reminder_delay(uint param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == 0xffff) {
    uVar1 = 0x3f;
    goto LAB_0c1c041e;
  }
  if (param_1 == 0) {
LAB_0c1c043c:
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x70) {
      uVar1 = 0x2c67e213;
    }
    else {
      uVar1 = uRam200bf494;
      if (uRam200bf494 == 0) goto LAB_0c1c041e;
      param_1 = param_1 - 0x70 & 0xffff;
      if (uRam200bf498 <= param_1) goto LAB_0c1c043c;
    }
    uVar1 = (uint)*(byte *)(uVar1 + param_1);
  }
LAB_0c1c041e:
  return (param_2 & uVar1) != 0;
}


