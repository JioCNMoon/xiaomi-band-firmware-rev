// FUN_0c6fed70 @ 0xc6fed70  (thumb)

void FUN_0c6fed70(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  float fVar3;
  
  iVar1 = func_0x0c5973f0();
  if (iVar1 != 0) {
    iVar2 = func_0x0c5964b0();
    if (iVar2 == 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)(longlong)*(int *)(iVar2 + 4);
    }
    *(undefined **)(iVar1 + 0x20) = &UNK_0c38ee7d;
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(float *)(iVar1 + 0x54) = fVar3;
    *(undefined4 *)(iVar1 + 0x58) = 0x3fc00000;
    *(undefined4 *)(iVar1 + 0x4c) = 0x43a122ed;
    *(undefined4 *)(iVar1 + 0x50) = 0x424a7f83;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined **)(iVar1 + 0x24) = &UNK_0c38ed8d;
    return;
  }
  return;
}


