// FUN_0c0d61fc @ 0xc0d61fc  (thumb)

void FUN_0c0d61fc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar4;
  int *unaff_r9;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_r12;
  int in_lr;
  int iVar8;
  
  while( true ) {
    iVar3 = unaff_r6 * param_4 + in_r12 * 0x2000;
    iVar5 = unaff_r4[3];
    unaff_r7[3] = unaff_r5 * -0x4f0f + iVar3 + param_3;
    iVar1 = unaff_r4[1];
    iVar3 = param_2 * -0x27d + iVar3 + in_lr;
    iVar7 = (iVar1 + iVar5) * 0x1def;
    iVar4 = unaff_r4[5];
    iVar2 = (iVar1 + iVar4) * 0x13a3;
    iVar8 = iVar7 + (iVar1 - iVar5) * -0x573 + iVar2;
    iVar6 = (iVar5 + iVar4) * -0x2c1f;
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x42]) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar3 + iVar8) * 0x10) >> 0x16));
    iVar1 = (iVar1 - iVar5) * 0x573 + iVar7 + iVar6;
    *(undefined1 *)(unaff_r7[4] + 6) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar3 - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 1) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_1 + iVar1) * 0x10) >> 0x16));
    iVar6 = iVar4 * 0x3bde + iVar2 + iVar6;
    *(undefined1 *)(unaff_r7[4] + 5) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((param_1 - iVar1) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 2) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] + iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 4) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] - iVar6) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 3) =
         *(undefined1 *)
          (unaff_r7[5] +
          ((uint)(((unaff_r4[4] - unaff_r7[1]) * 0x2d41 + in_r12 * 0x2000) * 0x10) >> 0x16));
    if ((int *)*unaff_r7 == unaff_r9) break;
    unaff_r9 = unaff_r9 + 1;
    iVar3 = *unaff_r9;
    unaff_r7[2] = iVar3;
    unaff_r7[4] = iVar3 + unaff_r7[0x42];
    param_2 = unaff_r4[0xd];
    in_r12 = unaff_r4[7] + 0x10;
    unaff_r5 = unaff_r4[9];
    in_lr = (unaff_r4[0xb] - param_2) * 0x1c37;
    param_3 = (unaff_r5 - unaff_r4[0xb]) * 0xa12;
    param_1 = unaff_r4[0xb] * -0x3aeb + in_lr + param_3 + in_r12 * 0x2000;
    unaff_r6 = 0x28c6;
    param_4 = unaff_r5 + param_2;
    unaff_r7[1] = param_4;
    unaff_r4 = unaff_r4 + 7;
  }
  return;
}


