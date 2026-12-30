// FUN_0c69000a @ 0xc69000a  (thumb)

undefined4 FUN_0c69000a(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffff90;
  }
  else if (param_2 == (int *)0x0) {
    uVar1 = 0xffffff88;
  }
  else {
    if (param_3 != 7) {
      if (param_3 != 1) {
        return 0xffffff8c;
      }
      if (*param_2 != 16000) {
        return 0xffffff8b;
      }
      iVar2 = param_2[1];
      *param_1 = 16000;
      param_1[1] = iVar2;
      param_1[3] = 6;
      param_1[4] = 1;
      param_1[5] = 1;
      param_1[6] = 1;
      param_1[9] = 4;
      param_1[10] = 4;
      param_1[0xb] = 4;
      param_1[0xc] = 4;
      param_1[0x1c] = 16000;
      param_1[0x1d] = 4;
      param_1[0x11] = 16000;
      param_1[0x12] = 4;
      param_1[0x13] = 6;
      param_1[0x14] = 16000;
      param_1[0x15] = 4;
      param_1[0x16] = 1;
      param_1[0x17] = 16000;
      param_1[0x18] = 4;
      param_1[0x1f] = 16000;
      param_1[0x20] = 4;
      param_1[0x21] = 1;
      param_1[0x22] = 16000;
      param_1[2] = 1;
      param_1[8] = 1;
      param_1[0xd] = 4;
      param_1[0xf] = 4;
      param_1[0x1e] = 1;
      param_1[0x19] = 1;
      param_1[0x23] = 4;
      param_1[0x24] = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


