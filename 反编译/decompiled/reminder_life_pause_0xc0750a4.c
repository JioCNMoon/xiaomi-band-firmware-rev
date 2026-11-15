/* reminder_life_pause @ 0xc0750a4 */

void reminder_life_pause(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c074990();
  if ((*(code **)(unaff_r4 + 0x14) != (code *)0x0) && (iVar1 == 0)) {
    (**(code **)(unaff_r4 + 0x14))();
  }
  return;
}

