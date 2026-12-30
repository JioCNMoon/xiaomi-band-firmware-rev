// FUN_0c937620 @ 0xc937620  (thumb)

void FUN_0c937620(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x278) == '\x01') {
    FUN_0c15d974(param_1 + 0xd0,0x2cca78a0);
  }
  else if (*(char *)(param_1 + 0x278) == '\x02') {
    FUN_0c15d974(param_1 + 0xd0,0x2cca78a8);
  }
  else {
    FUN_0c15d974(param_1 + 0xd0,0x2cca78b0);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


