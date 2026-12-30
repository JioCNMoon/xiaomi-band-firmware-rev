// FUN_0c0d61b4 @ 0xc0d61b4  (thumb)

void FUN_0c0d61b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  int iVar5;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  do {
    unaff_r9 = unaff_r9 + 1;
    iVar3 = *unaff_r9;
    unaff_r7[2] = iVar3;
    unaff_r7[4] = iVar3 + unaff_r7[0x42];
    iVar1 = unaff_r4[6];
    iVar8 = *unaff_r4 + 0x10;
    iVar5 = unaff_r4[2];
    iVar9 = (unaff_r4[4] - iVar1) * 0x1c37;
    iVar2 = (iVar5 - unaff_r4[4]) * 0xa12;
    iVar3 = unaff_r4[4] * -0x3aeb + iVar9 + iVar2 + iVar8 * 0x2000;
    unaff_r7[1] = iVar5 + iVar1;
    iVar4 = (iVar5 + iVar1) * 0x28c6 + iVar8 * 0x2000;
    iVar6 = unaff_r4[3];
    unaff_r7[3] = iVar5 * -0x4f0f + iVar4 + iVar2;
    iVar2 = unaff_r4[1];
    iVar9 = iVar1 * -0x27d + iVar4 + iVar9;
    iVar7 = (iVar2 + iVar6) * 0x1def;
    iVar5 = unaff_r4[5];
    iVar1 = (iVar2 + iVar5) * 0x13a3;
    iVar10 = iVar7 + (iVar2 - iVar6) * -0x573 + iVar1;
    iVar4 = (iVar6 + iVar5) * -0x2c1f;
    *(undefined1 *)(unaff_r7[2] + unaff_r7[0x42]) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar9 + iVar10) * 0x10) >> 0x16));
    iVar2 = (iVar2 - iVar6) * 0x573 + iVar7 + iVar4;
    *(undefined1 *)(unaff_r7[4] + 6) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar9 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 1) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar3 + iVar2) * 0x10) >> 0x16));
    iVar4 = iVar5 * 0x3bde + iVar1 + iVar4;
    *(undefined1 *)(unaff_r7[4] + 5) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((iVar3 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 2) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] + iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 4) =
         *(undefined1 *)(unaff_r7[5] + ((uint)((unaff_r7[3] - iVar4) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r7[4] + 3) =
         *(undefined1 *)
          (unaff_r7[5] +
          ((uint)(((unaff_r4[4] - unaff_r7[1]) * 0x2d41 + iVar8 * 0x2000) * 0x10) >> 0x16));
    unaff_r4 = unaff_r4 + 7;
  } while ((int *)*unaff_r7 != unaff_r9);
  return;
}


