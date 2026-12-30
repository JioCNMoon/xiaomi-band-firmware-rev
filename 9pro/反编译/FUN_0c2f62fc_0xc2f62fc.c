// FUN_0c2f62fc @ 0xc2f62fc  (thumb)

uint FUN_0c2f62fc(undefined4 param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    if ((param_3 & 0x12c0) == 0) {
      if ((int)(param_3 << 0x17) < 0) {
        *(undefined2 *)(param_2 + 0x10) = 0;
        *(byte *)(param_2 + 0x1d) = *(byte *)(param_2 + 0x1d) & 0x7f | 0x60;
      }
    }
    else {
      FUN_0c2f62d8(param_2,param_3);
    }
  }
  return param_3;
}


