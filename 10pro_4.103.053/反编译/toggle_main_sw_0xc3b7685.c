// toggle_main_sw @ 0xc3b7685  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toggle_main_sw(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)param_2[2];
  if ((pcVar1 == (char *)param_2[3]) || (*pcVar1 == '\0')) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
    return;
  }
  *param_2 = _DAT_0c3b76bc;
  param_2[2] = pcVar1 + 1;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


