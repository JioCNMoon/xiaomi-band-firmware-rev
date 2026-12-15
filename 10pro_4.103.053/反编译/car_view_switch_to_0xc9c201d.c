// car_view_switch_to @ 0xc9c201d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)param_2[2];
  if (((pcVar1 == (char *)param_2[3]) || (*pcVar1 == '\n')) || (*pcVar1 == '\r')) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
    return;
  }
  *param_2 = _DAT_0c9c2058;
  param_2[2] = pcVar1 + 1;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


