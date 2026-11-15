// FUN_0c33bfec @ 0xc33bfec  (FUN_0c3a2658)

void FUN_0c33bfec(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte in_r12;
  byte abStack_11 [5];
  
  abStack_11[0] = in_r12;
  func_0x0c33d3c8(param_1,0xe,1,abStack_11);
  bVar1 = ~abStack_11[0] & 1;
  switch(abStack_11[0] & 0x3c) {
  case 4:
    uVar2 = 1;
    break;
  case 8:
    uVar2 = 2;
    break;
  default:
    uVar2 = 0;
    break;
  case 0x10:
    *(byte *)(param_1 + 0x3fc) = bVar1;
    *(undefined1 *)(param_1 + 0x3f8) = 3;
    return;
  case 0x20:
    *(byte *)(param_1 + 0x3fc) = bVar1;
    *(undefined1 *)(param_1 + 0x3f8) = 4;
    return;
  }
  *(byte *)(param_1 + 0x3fc) = bVar1;
  *(undefined1 *)(param_1 + 0x3f8) = uVar2;
  return;
}


