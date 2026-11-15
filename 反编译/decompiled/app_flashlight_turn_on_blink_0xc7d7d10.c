/* app_flashlight_turn_on_blink @ 0xc7d7d10 */

bool app_flashlight_turn_on_blink(void)

{
  int iVar1;
  bool bVar2;
  int *unaff_r7;
  
  iVar1 = func_0x0c1c54fc();
  if (iVar1 == 0) {
    bVar2 = unaff_r7[1] == unaff_r7[3] && *unaff_r7 == unaff_r7[2];
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

