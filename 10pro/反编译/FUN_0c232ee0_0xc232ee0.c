// FUN_0c232ee0 @ 0xc232ee0  (thumb)

void FUN_0c232ee0(int *param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint unaff_r4;
  undefined2 *puVar15;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined2 *unaff_r11;
  int in_r12;
  int in_lr;
  
  do {
    if (unaff_r5 != unaff_r6) {
      *(uint *)(unaff_r9 + 0x6a8) =
           (uint)*(ushort *)(in_lr + unaff_r8 * 4) * (unaff_r5 - unaff_r6) +
           *(int *)(unaff_r9 + 0x6a8);
      *(short *)(param_4 + 2) = (short)unaff_r5;
    }
    unaff_r4 = unaff_r4 - 1;
    if (unaff_r4 == 0) {
      iVar10 = *(int *)(unaff_r7 + 0x20);
      do {
        unaff_r5 = *(uint *)(unaff_r7 + 0x24);
        if (unaff_r5 == 0) {
          iVar6 = (uint)*(ushort *)(iVar10 + 0xb3c) * 2;
          uVar1 = *(ushort *)(iVar10 + 0xb40);
          iVar11 = ((uint)*(ushort *)(iVar10 + 0xb3e) + iVar6) * 2;
          *(short *)(unaff_r7 + 0x2c) = (short)iVar11;
          uVar2 = *(ushort *)(iVar10 + 0xb42);
          iVar11 = ((uint)uVar1 + iVar11) * 2;
          *(short *)(unaff_r7 + 0x2a) = (short)iVar6;
          uVar1 = *(ushort *)(iVar10 + 0xb44);
          iVar6 = ((uint)uVar2 + iVar11) * 2;
          *(short *)(unaff_r7 + 0x30) = (short)iVar6;
          uVar2 = *(ushort *)(iVar10 + 0xb46);
          iVar6 = ((uint)uVar1 + iVar6) * 2;
          *(short *)(unaff_r7 + 0x2e) = (short)iVar11;
          uVar1 = *(ushort *)(iVar10 + 0xb48);
          iVar11 = ((uint)uVar2 + iVar6) * 2;
          *(short *)(unaff_r7 + 0x34) = (short)iVar11;
          uVar2 = *(ushort *)(iVar10 + 0xb4a);
          iVar11 = ((uint)uVar1 + iVar11) * 2;
          *(short *)(unaff_r7 + 0x32) = (short)iVar6;
          iVar12 = ((uint)uVar2 + iVar11) * 2;
          iVar6 = (uint)*(ushort *)(iVar10 + 0xb4c) + iVar12;
          *(short *)(unaff_r7 + 0x38) = (short)iVar12;
          uVar1 = *(ushort *)(iVar10 + 0xb4e);
          *(short *)(unaff_r7 + 0x36) = (short)iVar11;
          iVar12 = (uint)uVar1 + iVar6 * 2;
          iVar11 = (uint)*(ushort *)(iVar10 + 0xb50) + iVar12 * 2;
          iVar13 = (uint)*(ushort *)(iVar10 + 0xb52) + iVar11 * 2;
          sVar3 = *(short *)(iVar10 + 0xb56);
          sVar5 = (*(short *)(iVar10 + 0xb54) + (short)iVar13 * 2) * 2;
          *(short *)(unaff_r7 + 0x42) = sVar5;
          sVar4 = *(short *)(iVar10 + 0xb58);
          sVar3 = (sVar3 + sVar5) * 2;
          *(short *)(unaff_r7 + 0x44) = sVar3;
          *(short *)(unaff_r7 + 0x46) = (sVar4 + sVar3) * 2;
          *(uint *)(unaff_r7 + 0x3a) = iVar6 * 2 & 0xffffU | iVar12 * 0x20000;
          *(uint *)(unaff_r7 + 0x3e) = iVar11 * 2 & 0xffffU | iVar13 * 0x20000;
          if (-1 < *(int *)(unaff_r7 + 0x10)) {
            puVar15 = unaff_r11 + *(int *)(unaff_r7 + 0x10) * 2 + 2;
            do {
              uVar7 = (uint)(ushort)unaff_r11[1];
              if (uVar7 != 0) {
                uVar14 = 0;
                iVar10 = unaff_r7 + 0x48 + uVar7 * 2;
                uVar1 = *(ushort *)(iVar10 + -0x20);
                uVar8 = (uint)uVar1;
                *(ushort *)(iVar10 + -0x20) = uVar1 + 1;
                do {
                  uVar9 = uVar8 & 1 | uVar14;
                  uVar7 = uVar7 - 1;
                  uVar8 = uVar8 >> 1;
                  uVar14 = uVar9 << 1;
                } while (uVar7 != 0);
                *unaff_r11 = (short)uVar9;
              }
              unaff_r11 = unaff_r11 + 2;
            } while (puVar15 != unaff_r11);
          }
          return;
        }
        *(uint *)(unaff_r7 + 0x24) = unaff_r5 - 1;
        param_2 = param_2 + -1;
        unaff_r4 = (uint)*param_2;
      } while (unaff_r4 == 0);
      param_1 = (int *)(iVar10 + (in_r12 + 0x2d7) * 4);
      *(int *)(unaff_r7 + 0x20) = iVar10;
    }
    do {
      param_1 = param_1 + -1;
      unaff_r8 = *param_1;
      in_r12 = in_r12 + -1;
      param_4 = in_lr + unaff_r8 * 4;
    } while (unaff_r10 < unaff_r8);
    unaff_r6 = (uint)*(ushort *)(param_4 + 2);
  } while( true );
}


