// FUN_0c2d230c @ 0xc2d230c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d230c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if (param_1 != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
  }
  if (cRam200d020b == '\0') {
    piVar1 = (int *)FUN_0c07110c(1,0x28);
    iVar2 = unaff_r4[1];
    iVar3 = unaff_r4[2];
    iVar5 = unaff_r4[3];
    *piVar1 = *unaff_r4;
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = iVar5;
    iVar2 = unaff_r4[5];
    iVar3 = unaff_r4[6];
    iVar5 = unaff_r4[7];
    piVar1[4] = unaff_r4[4];
    piVar1[5] = iVar2;
    piVar1[6] = iVar3;
    piVar1[7] = iVar5;
    iVar2 = unaff_r4[9];
    piVar1[8] = unaff_r4[8];
    piVar1[9] = iVar2;
    iVar2 = FUN_0c06756c(*unaff_r4);
    *piVar1 = iVar2;
    iVar2 = FUN_0c06756c(unaff_r4[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_0c06756c(unaff_r4[2]);
    piVar1[2] = iVar2;
    func_0x0c4349c0(unaff_r7 + 0x8c,0,0x9c);
    *(int **)(unaff_r7 + 0x90) = piVar1;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2b0008;
    *(undefined1 *)(unaff_r7 + 0x94) = 3;
    *(undefined **)(unaff_r7 + 0xb0) = &UNK_0c3480cd;
    *(undefined4 *)(unaff_r7 + 0xa4) = 5;
    *(undefined4 *)(unaff_r7 + 0xa8) = 5;
    *(undefined **)(unaff_r7 + 0xb4) = &UNK_0c348135;
    bVar4 = *(byte *)(unaff_r7 + 0xad) | 0x80;
  }
  else {
    FUN_0c06b0e8(6,0x2c6df757,0x2c6526b4,0x2c6e115c);
    piVar1 = (int *)FUN_0c07110c(1,0x28);
    iVar2 = unaff_r4[1];
    iVar3 = unaff_r4[2];
    iVar5 = unaff_r4[3];
    *piVar1 = *unaff_r4;
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = iVar5;
    iVar2 = unaff_r4[5];
    iVar3 = unaff_r4[6];
    iVar5 = unaff_r4[7];
    piVar1[4] = unaff_r4[4];
    piVar1[5] = iVar2;
    piVar1[6] = iVar3;
    piVar1[7] = iVar5;
    iVar2 = unaff_r4[9];
    piVar1[8] = unaff_r4[8];
    piVar1[9] = iVar2;
    iVar2 = FUN_0c06756c(*unaff_r4);
    *piVar1 = iVar2;
    iVar2 = FUN_0c06756c(unaff_r4[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_0c06756c(unaff_r4[2]);
    piVar1[2] = iVar2;
    func_0x0c4349c0(unaff_r7 + 0x8c,0,0x9c);
    *(int **)(unaff_r7 + 0x90) = piVar1;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2b0005;
    *(undefined1 *)(unaff_r7 + 0x94) = 4;
    *(undefined **)(unaff_r7 + 0xb0) = &UNK_0c34a5b1;
    *(undefined4 *)(unaff_r7 + 0xa4) = 5;
    *(undefined4 *)(unaff_r7 + 0xa8) = 5;
    *(undefined4 *)(unaff_r7 + 0xb4) = _FUN_0c2d2584;
    bVar4 = 0x80;
  }
  *(byte *)(unaff_r7 + 0xad) = bVar4;
  FUN_0c3e39b4(unaff_r7 + 0x88);
  if (cRam200d0209 == '\0') {
    bg_img_opa(0x2bffef,0);
  }
  if (*unaff_r4 != 0) {
    FUN_0c070790();
    *unaff_r4 = 0;
  }
  if (unaff_r4[1] != 0) {
    FUN_0c070790();
    unaff_r4[1] = 0;
  }
  if (unaff_r4[2] != 0) {
    FUN_0c070790();
    unaff_r4[2] = 0;
  }
  FUN_0c070790();
  if (unaff_r6 != 0) {
    FUN_0c070790();
  }
  FUN_0c11fa80(0);
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1670);
  return;
}


