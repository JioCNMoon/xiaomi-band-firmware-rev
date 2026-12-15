// car_view_switch_to_5 @ 0xc3b82d0  (thumb)

void car_view_switch_to_5(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  if ((((char *)param_2[2] != (char *)param_2[3]) ||
      ((int)((uint)*(ushort *)(param_2 + 0xb) << 0x1e) < 0)) &&
     ((*(char *)(param_1 + 8) == '\0' ||
      ((cVar1 = *(char *)param_2[2], cVar1 != '\r' && (cVar1 != '\n')))))) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
    return;
  }
  *param_2 = 0xfffffc1e;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


