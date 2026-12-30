// FUN_0c279470 @ 0xc279470  (thumb)

void FUN_0c279470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  float fVar5;
  
  uVar4 = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = param_3;
  uVar2 = 0x8000;
  *(undefined **)(unaff_r4 + 8) = &UNK_0c2f945d;
  iVar3 = 0x10;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  *(undefined1 *)(unaff_r4 + 0x54) = 0;
  do {
    uVar1 = uVar2 + uVar4;
    if (uVar1 * uVar1 < 0x201) {
      uVar4 = uVar1;
    }
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 >> 1;
  } while (iVar3 != 0);
  fVar5 = (float)(longlong)(int)((uVar4 << 0xc) >> 0x10) +
          (float)(longlong)(int)((uVar4 & 0xf) << 4) * 0.00390625;
  *(short *)(unaff_r4 + 0x16) = (short)(int)(336.0 / fVar5);
  *(short *)(unaff_r4 + 0x18) = (short)(int)(480.0 / fVar5);
  *(undefined2 *)(unaff_r4 + 0x1a) = 0xa8;
  *(undefined2 *)(unaff_r4 + 0x1c) = 0xf0;
  *(undefined2 *)(unaff_r4 + 0x14) = 8;
  *(undefined4 *)(unaff_r4 + 0x20) = 0x3d174;
  *(undefined1 *)(unaff_r4 + 0x24) = 1;
  *(undefined1 *)(unaff_r4 + 0x40) = 1;
  *(undefined4 *)(unaff_r4 + 0x44) = 0x3f800000;
  return;
}


