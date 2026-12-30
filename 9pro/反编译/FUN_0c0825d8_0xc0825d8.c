// FUN_0c0825d8 @ 0xc0825d8  (thumb)

int FUN_0c0825d8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  
  do {
    uVar1 = (uint)*(byte *)(param_1 + param_3);
    if (uVar1 - 0x30 < 10) {
      param_4 = param_4 + -0x30;
    }
    else if (uVar1 - 0x41 < 6) {
      param_4 = param_4 + -0x37;
    }
    else {
      if (5 < uVar1 - 0x61) {
        return 0;
      }
      param_4 = param_4 + -0x57;
    }
    bVar2 = param_3 != 3;
    param_4 = param_4 + uVar1;
    param_3 = param_3 + 1;
    if (bVar2) {
      param_4 = param_4 * 0x10;
    }
  } while (param_3 != 4);
  return param_4;
}


