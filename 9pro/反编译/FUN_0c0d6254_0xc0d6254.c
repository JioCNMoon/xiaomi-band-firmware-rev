// FUN_0c0d6254 @ 0xc0d6254  (thumb)

void FUN_0c0d6254(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
  while( true ) {
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x42]) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_2 + in_lr) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 6) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_2 - in_lr) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 1) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_1 + unaff_r5 + unaff_r10) * 0x10) >> 0x16));
    iVar2 = unaff_r11 * unaff_r8 + param_3 + unaff_r10;
    *(undefined1 *)(unaff_r7[4] + 5) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_1 - (unaff_r5 + unaff_r10)) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 2) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 4) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 3) =
         *(undefined1 *)
          (unaff_r7[5] +
          ((uint)(((unaff_r4[4] - unaff_r7[1]) * 0x2d41 + in_r12 * 0x2000) * 0x10) >> 0x16));
    if ((int *)*unaff_r7 == unaff_r9) break;
    unaff_r9 = unaff_r9 + 1;
    iVar2 = *unaff_r9;
    unaff_r7[2] = iVar2;
    unaff_r7[4] = iVar2 + unaff_r7[0x42];
    iVar2 = unaff_r4[0xd];
    in_r12 = unaff_r4[7] + 0x10;
    iVar4 = unaff_r4[9];
    param_2 = (unaff_r4[0xb] - iVar2) * 0x1c37;
    iVar1 = (iVar4 - unaff_r4[0xb]) * 0xa12;
    param_1 = unaff_r4[0xb] * -0x3aeb + param_2 + iVar1 + in_r12 * 0x2000;
    unaff_r7[1] = iVar4 + iVar2;
    iVar3 = (iVar4 + iVar2) * 0x28c6 + in_r12 * 0x2000;
    iVar5 = unaff_r4[10];
    unaff_r7[3] = iVar4 * -0x4f0f + iVar3 + iVar1;
    iVar1 = unaff_r4[8];
    param_2 = iVar2 * -0x27d + iVar3 + param_2;
    iVar2 = (iVar1 + iVar5) * 0x1def;
    unaff_r5 = (iVar1 - iVar5) * 0x573 + iVar2;
    unaff_r8 = unaff_r4[0xc];
    param_3 = (iVar1 + unaff_r8) * 0x13a3;
    unaff_r11 = 0x3bde;
    in_lr = iVar2 + (iVar1 - iVar5) * -0x573 + param_3;
    unaff_r10 = (iVar5 + unaff_r8) * -0x2c1f;
    unaff_r4 = unaff_r4 + 7;
  }
  return;
}


