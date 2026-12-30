// FUN_0c279494 @ 0xc279494  (thumb)

void FUN_0c279494(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  float fVar2;
  
  while( true ) {
    param_3 = param_3 + -1;
    param_2 = param_2 >> 1;
    if (param_3 == 0) break;
    uVar1 = param_2 + param_4;
    if (uVar1 * uVar1 < 0x201) {
      param_4 = uVar1;
    }
  }
  fVar2 = (float)(longlong)(int)((param_4 << 0xc) >> 0x10) +
          (float)(longlong)(int)((param_4 & 0xf) << 4) * 0.00390625;
  *(short *)(unaff_r4 + 0x16) = (short)(int)(336.0 / fVar2);
  *(short *)(unaff_r4 + 0x18) = (short)(int)(480.0 / fVar2);
  *(undefined2 *)(unaff_r4 + 0x1a) = 0xa8;
  *(undefined2 *)(unaff_r4 + 0x1c) = 0xf0;
  *(undefined2 *)(unaff_r4 + 0x14) = 8;
  *(undefined4 *)(unaff_r4 + 0x20) = 0x3d174;
  *(undefined1 *)(unaff_r4 + 0x24) = 1;
  *(undefined1 *)(unaff_r4 + 0x40) = 1;
  *(undefined4 *)(unaff_r4 + 0x44) = 0x3f800000;
  return;
}


