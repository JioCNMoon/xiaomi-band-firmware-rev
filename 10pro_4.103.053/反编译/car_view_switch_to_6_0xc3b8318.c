// car_view_switch_to_6 @ 0xc3b8318  (thumb)

void car_view_switch_to_6(int param_1,undefined4 *param_2)

{
  if (*(char *)((int)param_2 + 0x2e) == '\0') {
    if ((*(char *)(param_1 + 8) != '\0') &&
       ((*(char *)(param_2[2] + -1) == '\r' || (*(char *)(param_2[2] + -1) == '\n'))))
    goto LAB_0c3b8350;
  }
  else if ((param_2[2] == param_2[1]) && (-1 < (int)((uint)*(ushort *)(param_2 + 0xb) << 0x1f))) {
LAB_0c3b8350:
    *param_2 = 0xfffffc1e;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


