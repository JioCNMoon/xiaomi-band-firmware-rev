// FUN_0c691924 @ 0xc691924  (thumb)

int FUN_0c691924(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1 >> 10;
  if (iVar2 < 0) {
    iVar2 = 0x7fff;
  }
  else if (iVar2 < 0x14) {
    iVar1 = FUN_0c69185a(param_1 * 0x8000 + 0x1a37);
    iVar2 = (int)(short)(((int)((int)*(short *)(iVar2 * 2 + 0x2cd5415c) *
                                ((param_1 & 0x3ff) * -0x20 + 0x7fff & 0xffff) +
                                (param_1 & 0x3ff) * 0x20 *
                                (int)*(short *)((iVar2 + 1) * 2 + 0x2cd5415c) + 0x40) >> 7) / iVar1)
            << 7;
  }
  else {
    iVar2 = (short)(0x1096bc / ((int)(param_1 << 0xd) >> 0x10)) + 0x7fff;
  }
  return iVar2;
}


