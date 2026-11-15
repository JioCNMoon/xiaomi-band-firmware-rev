// __uv_stop @ 0xc5bc5ae  (FUN_0c3a2658)

void __uv_stop(undefined4 param_1,byte *param_2)

{
  int iVar1;
  
  if (param_2 != (byte *)0x0) {
    iVar1 = func_0x0c4c9518(param_1,0x2cbedb4c);
    if (iVar1 == 0) {
      *param_2 = *param_2 | 1;
    }
    else {
      iVar1 = func_0x0c4c9518(param_1,0x2cbe9d88);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 0x10;
        return;
      }
      iVar1 = func_0x0c4c9518(param_1,0x2cbedb70);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 4;
        return;
      }
      iVar1 = func_0x0c4c9518(param_1,0x2cbedb94);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 2;
        return;
      }
      iVar1 = func_0x0c4c9518(param_1,0x2cbedbb8);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 8;
        return;
      }
      iVar1 = func_0x0c4c9518(param_1,0x2cbec3e4);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 0x20;
        return;
      }
    }
  }
  return;
}


