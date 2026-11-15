// FUN_0c27945c @ 0xc27945c  (thumb)

void FUN_0c27945c(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  func_0x0c4349c0(param_1,0,0x58);
  *param_1 = 0x11;
  uVar4 = 0;
  *(undefined **)(param_1 + 0xc) = &UNK_0c2feced;
  uVar2 = 0x8000;
  *(undefined **)(param_1 + 8) = &UNK_0c2f945d;
  iVar3 = 0x10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x54] = 0;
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
  *(short *)(param_1 + 0x16) = (short)(int)(336.0 / fVar5);
  *(short *)(param_1 + 0x18) = (short)(int)(480.0 / fVar5);
  *(undefined2 *)(param_1 + 0x1a) = 0xa8;
  *(undefined2 *)(param_1 + 0x1c) = 0xf0;
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x20) = 0x3d174;
  param_1[0x24] = 1;
  param_1[0x40] = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  return;
}


