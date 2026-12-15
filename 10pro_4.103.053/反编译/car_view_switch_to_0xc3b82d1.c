// car_view_switch_to @ 0xc3b82d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  if ((((char *)param_2[2] == (char *)param_2[3]) &&
      (-1 < (int)((uint)*(ushort *)(param_2 + 0xb) << 0x1e))) ||
     ((*(char *)(param_1 + 8) != '\0' &&
      ((cVar1 = *(char *)param_2[2], cVar1 == '\r' || (cVar1 == '\n')))))) {
    *param_2 = _DAT_0c3b8314;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


