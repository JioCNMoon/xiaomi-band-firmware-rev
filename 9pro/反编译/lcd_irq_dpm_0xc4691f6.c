// lcd_irq_dpm @ 0xc4691f6  (thumb)

void lcd_irq_dpm(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  param_1[3] = param_2[3];
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return;
}


