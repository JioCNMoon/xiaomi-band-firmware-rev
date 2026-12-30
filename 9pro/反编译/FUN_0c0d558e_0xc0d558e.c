// FUN_0c0d558e @ 0xc0d558e  (thumb)

void FUN_0c0d558e(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar10;
  int *piVar11;
  short *psVar12;
  int unaff_r4;
  int *piVar13;
  uint unaff_r5;
  int iVar14;
  int *unaff_r6;
  int *unaff_r7;
  byte *pbVar15;
  int iVar16;
  int unaff_r9;
  int iVar17;
  int unaff_r11;
  byte *pbVar18;
  uint in_lr;
  byte *pbVar9;
  
  while( true ) {
    iVar2 = unaff_r4 * (param_4 - param_2);
    iVar14 = *(int *)(*(int *)(unaff_r5 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
    iVar10 = iVar14 * (unaff_r7[0xf] - (uint)*(byte *)(unaff_r6[2] + in_lr));
    iVar17 = iVar10 * iVar10 + param_3 * param_3 + iVar2 * iVar2;
    unaff_r7[0xc] = param_1 * param_1 * 0x40 + param_1 * param_3 * 0x10;
    iVar3 = 0;
    unaff_r7[5] = iVar14 * iVar14 * 0x40 + iVar14 * iVar10 * 0x10;
    unaff_r7[4] = iVar14 * iVar14 * 0x80;
    unaff_r7[3] = unaff_r4 * unaff_r4 * 0x20;
    unaff_r7[2] = param_1 * param_1 * 0x80;
    unaff_r7[6] = unaff_r4 * unaff_r4 * 0x10 + unaff_r4 * iVar2 * 8;
    piVar11 = unaff_r7 + 0x72;
    do {
      iVar14 = iVar3 + 0x48 + (int)unaff_r7;
      iVar10 = unaff_r7[6];
      *unaff_r7 = (int)(piVar11 + 0x20);
      iVar2 = iVar17;
      do {
        iVar16 = unaff_r7[5];
        piVar13 = piVar11 + -1;
        unaff_r7[0xd] = iVar14;
        unaff_r7[1] = (int)(piVar11 + 3);
        iVar1 = iVar2;
        do {
          piVar13 = piVar13 + 1;
          if (iVar1 < *piVar13) {
            puVar4 = (undefined1 *)unaff_r7[0xd];
            *piVar13 = iVar1;
            *puVar4 = (char)in_lr;
          }
          iVar1 = iVar1 + iVar16;
          iVar16 = iVar16 + unaff_r7[4];
          unaff_r7[0xd] = unaff_r7[0xd] + 1;
        } while (piVar13 != (int *)unaff_r7[1]);
        iVar2 = iVar2 + iVar10;
        iVar10 = iVar10 + unaff_r7[3];
        piVar11 = piVar11 + 4;
        iVar14 = iVar14 + 4;
      } while (piVar11 != (int *)*unaff_r7);
      iVar17 = iVar17 + unaff_r7[0xc];
      iVar3 = iVar3 + 0x20;
      unaff_r7[0xc] = unaff_r7[0xc] + unaff_r7[2];
    } while (iVar3 != 0x80);
    unaff_r7[0xe] = unaff_r7[0xe] + 1;
    if (unaff_r7[0xe] == unaff_r9) break;
    unaff_r5 = (uint)*(byte *)(unaff_r11 + 0x29);
    in_lr = (uint)*(byte *)unaff_r7[0xb];
    unaff_r6 = *(int **)(unaff_r11 + 0x88);
    unaff_r7[0xb] = (int)((byte *)unaff_r7[0xb] + 1);
    param_1 = *(int *)(*(int *)(unaff_r5 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
    param_3 = param_1 * (unaff_r7[0x11] - (uint)*(byte *)(*unaff_r6 + in_lr));
    unaff_r4 = *(int *)(*(int *)(unaff_r5 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
    param_2 = (uint)*(byte *)(unaff_r6[1] + in_lr);
    param_4 = unaff_r7[0x10];
  }
  iVar3 = 0;
  uVar5 = unaff_r7[8];
  pbVar8 = (byte *)(unaff_r7 + 0x12);
  uVar6 = unaff_r7[9];
  uVar7 = unaff_r7[10];
  iVar2 = unaff_r7[7];
  do {
    pbVar18 = pbVar8 + 0x20;
    iVar10 = (uVar6 & 0xfffffff8) << 6;
    do {
      pbVar15 = pbVar8 + 4;
      pbVar9 = pbVar8;
      psVar12 = (short *)(*(int *)(iVar2 + (uVar7 & 0xfffffffc) * 4 + iVar3 * 4) +
                         (uVar5 & 0xfffffffc) * 2 + iVar10);
      do {
        pbVar8 = pbVar9 + 1;
        *psVar12 = *pbVar9 + 1;
        pbVar9 = pbVar8;
        psVar12 = psVar12 + 1;
      } while (pbVar8 != pbVar15);
      iVar10 = iVar10 + 0x40;
    } while (pbVar8 != pbVar18);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  return;
}


