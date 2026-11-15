/* JX9_URL_HOST @ 0xc8acca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JX9_URL_HOST(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = uRam0c8accdc;
  if (*(char *)(param_1 + 0x25a) != '\0') {
    uVar1 = _DAT_0c8accd8;
  }
  func_0x0c15d9c8(param_1 + 0xd0,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}

