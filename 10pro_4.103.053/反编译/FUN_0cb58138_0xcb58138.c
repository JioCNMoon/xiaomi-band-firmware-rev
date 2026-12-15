// FUN_0cb58138 @ 0xcb58138  (thumb)

int FUN_0cb58138(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 < 1) {
    iVar3 = 0x40000000;
    *param_2 = 0;
  }
  else {
    uVar4 = FUN_0cb58000();
    param_1 = param_1 << (uVar4 & 0xff);
    if (-1 < (int)(uVar4 * -0x80000000)) {
      param_1 = param_1 >> 1;
    }
    sVar2 = ((short)(0x1e - (short)uVar4) >> 1) + 1;
    *param_2 = sVar2;
    sVar1 = *(short *)(((param_1 >> 0x19) + -0x10) * 2 + 0x2ce9be4a);
    iVar3 = (sVar1 * 0x8000 -
            (int)(short)(sVar1 - *(short *)(((param_1 >> 0x19) + -0xf) * 2 + 0x2ce9be4a)) *
            (int)(short)(ushort)((uint)(param_1 << 7) >> 0x11)) * 2 >> ((int)sVar2 & 0xffU);
  }
  return iVar3;
}


