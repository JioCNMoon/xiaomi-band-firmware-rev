// FUN_0c0d562c @ 0xc0d562c  (thumb)

void FUN_0c0d562c(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int unaff_r5;
  int *piVar12;
  int unaff_r6;
  int *unaff_r7;
  byte *pbVar13;
  int iVar14;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar15;
  int in_r12;
  byte *pbVar16;
  uint in_lr;
  byte *pbVar7;
  
  do {
    in_r12 = in_r12 + 4;
    if (param_4 == param_3) {
      unaff_r5 = unaff_r10 + unaff_r7[0xc];
      param_2 = param_2 + 0x20;
      unaff_r7[0xc] = unaff_r7[0xc] + unaff_r7[2];
      if (param_2 == 0x80) {
        unaff_r7[0xe] = unaff_r7[0xe] + 1;
        if (unaff_r7[0xe] == unaff_r9) {
          iVar14 = 0;
          uVar3 = unaff_r7[8];
          pbVar6 = (byte *)(unaff_r7 + 0x12);
          uVar4 = unaff_r7[9];
          uVar5 = unaff_r7[10];
          iVar1 = unaff_r7[7];
          do {
            pbVar16 = pbVar6 + 0x20;
            iVar15 = (uVar4 & 0xfffffff8) << 6;
            do {
              pbVar13 = pbVar6 + 4;
              pbVar7 = pbVar6;
              psVar9 = (short *)(*(int *)(iVar1 + (uVar5 & 0xfffffffc) * 4 + iVar14 * 4) +
                                (uVar3 & 0xfffffffc) * 2 + iVar15);
              do {
                pbVar6 = pbVar7 + 1;
                *psVar9 = *pbVar7 + 1;
                pbVar7 = pbVar6;
                psVar9 = psVar9 + 1;
              } while (pbVar6 != pbVar13);
              iVar15 = iVar15 + 0x40;
            } while (pbVar6 != pbVar16);
            iVar14 = iVar14 + 1;
          } while (iVar14 != 4);
          return;
        }
        uVar3 = (uint)*(byte *)(unaff_r11 + 0x29);
        in_lr = (uint)*(byte *)unaff_r7[0xb];
        piVar12 = *(int **)(unaff_r11 + 0x88);
        unaff_r7[0xb] = (int)((byte *)unaff_r7[0xb] + 1);
        iVar1 = *(int *)(*(int *)(uVar3 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
        iVar15 = iVar1 * (unaff_r7[0x11] - (uint)*(byte *)(*piVar12 + in_lr));
        iVar10 = *(int *)(*(int *)(uVar3 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
        iVar14 = iVar10 * (unaff_r7[0x10] - (uint)*(byte *)(piVar12[1] + in_lr));
        iVar11 = *(int *)(*(int *)(uVar3 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
        iVar8 = iVar11 * (unaff_r7[0xf] - (uint)*(byte *)(piVar12[2] + in_lr));
        unaff_r5 = iVar8 * iVar8 + iVar15 * iVar15 + iVar14 * iVar14;
        unaff_r7[0xc] = iVar1 * iVar1 * 0x40 + iVar1 * iVar15 * 0x10;
        param_2 = 0;
        unaff_r7[5] = iVar11 * iVar11 * 0x40 + iVar11 * iVar8 * 0x10;
        unaff_r7[4] = iVar11 * iVar11 * 0x80;
        unaff_r7[3] = iVar10 * iVar10 * 0x20;
        unaff_r7[2] = iVar1 * iVar1 * 0x80;
        unaff_r7[6] = iVar10 * iVar10 * 0x10 + iVar10 * iVar14 * 8;
        param_4 = unaff_r7 + 0x72;
      }
      in_r12 = param_2 + 0x48 + (int)unaff_r7;
      unaff_r6 = unaff_r7[6];
      *unaff_r7 = (int)(param_4 + 0x20);
      unaff_r10 = unaff_r5;
    }
    iVar14 = unaff_r7[5];
    piVar12 = param_4 + -1;
    unaff_r7[0xd] = in_r12;
    unaff_r7[1] = (int)(param_4 + 3);
    iVar1 = unaff_r5;
    do {
      piVar12 = piVar12 + 1;
      if (iVar1 < *piVar12) {
        puVar2 = (undefined1 *)unaff_r7[0xd];
        *piVar12 = iVar1;
        *puVar2 = (char)in_lr;
      }
      iVar1 = iVar1 + iVar14;
      iVar14 = iVar14 + unaff_r7[4];
      unaff_r7[0xd] = unaff_r7[0xd] + 1;
    } while (piVar12 != (int *)unaff_r7[1]);
    unaff_r5 = unaff_r5 + unaff_r6;
    unaff_r6 = unaff_r6 + unaff_r7[3];
    param_3 = (int *)*unaff_r7;
    param_4 = param_4 + 4;
  } while( true );
}


