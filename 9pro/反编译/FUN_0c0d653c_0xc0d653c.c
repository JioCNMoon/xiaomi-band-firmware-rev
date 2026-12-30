// FUN_0c0d653c @ 0xc0d653c  (thumb)

void FUN_0c0d653c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int iVar7;
  int *unaff_r5;
  int iVar8;
  short *unaff_r6;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  int *piVar10;
  int unaff_r9;
  int unaff_r10;
  int *in_r12;
  int iVar11;
  int in_lr;
  
  while( true ) {
    in_r12[10] = param_3;
    psVar2 = (short *)*unaff_r7;
    in_r12[0x14] = unaff_r9 - unaff_r10 >> 0xb;
    *in_r12 = unaff_r9 + unaff_r10 >> 0xb;
    in_r12[5] = unaff_r4 + unaff_r8 >> 0xb;
    in_r12[0xf] = unaff_r4 - unaff_r8 >> 0xb;
    in_r12 = in_r12 + 1;
    if (psVar2 == unaff_r6) break;
    iVar6 = unaff_r5[0x11] * (int)unaff_r6[0x11] - unaff_r5[0x21] * (int)unaff_r6[0x21];
    iVar5 = in_lr * (unaff_r5[0x11] * (int)unaff_r6[0x11] + unaff_r5[0x21] * (int)unaff_r6[0x21]);
    iVar3 = unaff_r5[1] * (int)unaff_r6[1] * 0x2000 + 0x400;
    iVar4 = iVar3 + iVar6 * 0xb50;
    unaff_r9 = iVar5 + iVar4;
    unaff_r4 = iVar4 - iVar5;
    iVar4 = (unaff_r5[9] * (int)unaff_r6[9] + unaff_r5[0x19] * (int)unaff_r6[0x19]) * 0x1a9a;
    unaff_r10 = unaff_r5[9] * (int)unaff_r6[9] * 0x1071 + iVar4;
    unaff_r8 = unaff_r5[0x19] * (int)unaff_r6[0x19] * -0x45a4 + iVar4;
    param_3 = iVar3 + iVar6 * -0x2d40 >> 0xb;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 1;
  }
  piVar10 = (int *)(param_4 + -4);
  *unaff_r7 = param_4 + 0x10;
  piVar1 = unaff_r7 + 3;
  do {
    piVar10 = piVar10 + 1;
    iVar11 = *piVar10 + unaff_r7[0x26];
    iVar4 = *piVar1;
    iVar6 = piVar1[2] + piVar1[4];
    iVar5 = piVar1[2] - piVar1[4];
    iVar3 = iVar5 * 0xb50 + (iVar4 + 0x10) * 0x2000;
    iVar8 = iVar6 * 0x194c + iVar3;
    iVar3 = iVar3 + iVar6 * -0x194c;
    iVar7 = (piVar1[1] + piVar1[3]) * 0x1a9a;
    iVar9 = piVar1[1] * 0x1071 + iVar7;
    iVar7 = piVar1[3] * -0x45a4 + iVar7;
    *(undefined1 *)(*piVar10 + unaff_r7[0x26]) =
         *(undefined1 *)(unaff_r7[1] + ((uint)((iVar8 + iVar9) * 0x10) >> 0x16));
    iVar6 = unaff_r7[1];
    *(undefined1 *)(iVar11 + 4) = *(undefined1 *)(iVar6 + ((uint)((iVar8 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar11 + 1) = *(undefined1 *)(iVar6 + ((uint)((iVar3 + iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(iVar11 + 3) = *(undefined1 *)(iVar6 + ((uint)((iVar3 - iVar7) * 0x10) >> 0x16));
    piVar1 = piVar1 + 5;
    *(undefined1 *)(iVar11 + 2) =
         *(undefined1 *)
          (iVar6 + ((uint)(((iVar4 + 0x10) * 0x2000 + iVar5 * -0x2d40) * 0x10) >> 0x16));
  } while ((int *)*unaff_r7 != piVar10);
  return;
}


