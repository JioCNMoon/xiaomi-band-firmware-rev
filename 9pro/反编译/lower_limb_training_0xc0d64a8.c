// lower_limb_training @ 0xc0d64a8  (thumb)

void lower_limb_training(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int aiStack_8c [5];
  int aiStack_78 [5];
  int aiStack_64 [5];
  int aiStack_50 [5];
  int aiStack_3c [6];
  
  iVar2 = *(int *)(param_1 + 0x144) + 0x80;
  piVar4 = aiStack_8c;
  piVar9 = (int *)(*(int *)(param_2 + 0x50) + -4);
  psVar7 = (short *)(param_3 + -2);
  do {
    psVar1 = psVar7 + 1;
    iVar8 = piVar9[0x11] * (int)psVar7[0x11] + piVar9[0x21] * (int)psVar7[0x21];
    iVar3 = piVar9[0x11] * (int)psVar7[0x11] - piVar9[0x21] * (int)psVar7[0x21];
    iVar5 = piVar9[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar6 = iVar5 + iVar3 * 0xb50;
    iVar10 = iVar8 * 0x194c + iVar6;
    iVar6 = iVar6 + iVar8 * -0x194c;
    iVar8 = (piVar9[9] * (int)psVar7[9] + piVar9[0x19] * (int)psVar7[0x19]) * 0x1a9a;
    iVar11 = piVar9[9] * (int)psVar7[9] * 0x1071 + iVar8;
    iVar8 = piVar9[0x19] * (int)psVar7[0x19] * -0x45a4 + iVar8;
    piVar4[10] = iVar5 + iVar3 * -0x2d40 >> 0xb;
    piVar4[0x14] = iVar10 - iVar11 >> 0xb;
    *piVar4 = iVar10 + iVar11 >> 0xb;
    piVar4[5] = iVar6 + iVar8 >> 0xb;
    piVar4[0xf] = iVar6 - iVar8 >> 0xb;
    piVar4 = piVar4 + 1;
    piVar9 = piVar9 + 1;
    psVar7 = psVar1;
  } while ((short *)(param_3 + 8) != psVar1);
  piVar9 = (int *)(param_4 + -4);
  piVar4 = aiStack_8c;
  do {
    piVar9 = piVar9 + 1;
    iVar12 = *piVar9 + param_5;
    iVar5 = *piVar4;
    iVar8 = piVar4[2] + piVar4[4];
    iVar6 = piVar4[2] - piVar4[4];
    iVar3 = iVar6 * 0xb50 + (iVar5 + 0x10) * 0x2000;
    iVar10 = iVar8 * 0x194c + iVar3;
    iVar3 = iVar3 + iVar8 * -0x194c;
    iVar8 = (piVar4[1] + piVar4[3]) * 0x1a9a;
    iVar11 = piVar4[1] * 0x1071 + iVar8;
    iVar8 = piVar4[3] * -0x45a4 + iVar8;
    *(undefined1 *)(*piVar9 + param_5) =
         *(undefined1 *)(iVar2 + ((uint)((iVar10 + iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 4) =
         *(undefined1 *)(iVar2 + ((uint)((iVar10 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 1) = *(undefined1 *)(iVar2 + ((uint)((iVar3 + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 3) = *(undefined1 *)(iVar2 + ((uint)((iVar3 - iVar8) * 0x10) >> 0x16));
    piVar4 = piVar4 + 5;
    *(undefined1 *)(iVar12 + 2) =
         *(undefined1 *)
          (iVar2 + ((uint)(((iVar5 + 0x10) * 0x2000 + iVar6 * -0x2d40) * 0x10) >> 0x16));
  } while ((int *)(param_4 + 0x10) != piVar9);
  return;
}


