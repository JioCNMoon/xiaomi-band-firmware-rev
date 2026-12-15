// car_view_switch_to_11 @ 0xc9c201c  (thumb)

void car_view_switch_to_11(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)param_2[2];
  if (((pcVar1 != (char *)param_2[3]) && (*pcVar1 != '\n')) && (*pcVar1 != '\r')) {
    *param_2 = 0xfffffc1d;
    param_2[2] = pcVar1 + 1;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


