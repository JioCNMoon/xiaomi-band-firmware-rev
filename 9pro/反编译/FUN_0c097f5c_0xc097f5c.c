// FUN_0c097f5c @ 0xc097f5c  (thumb)

void FUN_0c097f5c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x16a0) != 0) {
    uVar4 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0x1698);
      uVar5 = (uint)*(byte *)(iVar6 + uVar4 + 2);
      iVar6 = (uint)*(byte *)(iVar6 + uVar4) + (uint)*(byte *)(iVar6 + uVar4 + 1) * 0x100;
      uVar7 = *(uint *)(param_1 + 0x16bc);
      uVar4 = uVar4 + 3;
      if (iVar6 == 0) {
        uVar12 = (uint)*(ushort *)(param_2 + uVar5 * 4 + 2);
        uVar8 = (uint)*(ushort *)(param_2 + uVar5 * 4);
        uVar5 = (uint)*(ushort *)(param_1 + 0x16b8) | uVar8 << (uVar7 & 0xff) & 0xffff;
        *(short *)(param_1 + 0x16b8) = (short)uVar5;
        if ((int)(0x10 - uVar12) < (int)uVar7) {
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar5;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          *(short *)(param_1 + 0x16b8) =
               (short)((int)uVar8 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
          *(uint *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + (uVar12 - 0x10);
        }
        else {
          *(uint *)(param_1 + 0x16bc) = uVar7 + uVar12;
        }
      }
      else {
        uVar12 = (uint)*(byte *)(uVar5 + 0x2c62681f);
        uVar13 = (uint)*(ushort *)(param_2 + (uVar12 + 0x101) * 4);
        uVar11 = (uint)*(ushort *)(param_2 + (uVar12 + 0x101) * 4 + 2);
        uVar8 = (uint)*(ushort *)(param_1 + 0x16b8) | uVar13 << (uVar7 & 0xff) & 0xffff;
        if ((int)(0x10 - uVar11) < (int)uVar7) {
          *(short *)(param_1 + 0x16b8) = (short)uVar8;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar8 = (int)uVar13 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
          uVar7 = *(int *)(param_1 + 0x16bc) + (uVar11 - 0x10);
        }
        else {
          uVar7 = uVar7 + uVar11;
        }
        *(short *)(param_1 + 0x16b8) = (short)uVar8;
        iVar9 = *(int *)(uVar12 * 4 + 0x2c627c5c);
        *(uint *)(param_1 + 0x16bc) = uVar7;
        if (iVar9 != 0) {
          uVar5 = uVar5 - *(int *)(uVar12 * 4 + 0x2c626998) & 0xffff;
          uVar8 = uVar8 | uVar5 << (uVar7 & 0xff) & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar8;
          if (0x10 - iVar9 < (int)uVar7) {
            iVar10 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar10 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar10) = (char)uVar8;
            iVar10 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar10 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar10) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(short *)(param_1 + 0x16b8) =
                 (short)((int)uVar5 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
            *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + iVar9 + -0x10;
          }
          else {
            *(uint *)(param_1 + 0x16bc) = uVar7 + iVar9;
          }
        }
        uVar5 = iVar6 - 1;
        if (uVar5 < 0x100) {
          bVar1 = *(byte *)(iVar6 + 0x2c62661e);
        }
        else {
          bVar1 = *(byte *)((uVar5 >> 7) + 0x2c62671f);
        }
        uVar12 = (uint)bVar1;
        uVar8 = *(uint *)(param_1 + 0x16bc);
        uVar13 = (uint)*(ushort *)(param_3 + uVar12 * 4);
        uVar11 = (uint)*(ushort *)(param_3 + uVar12 * 4 + 2);
        uVar7 = uVar13 << (uVar8 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
        if ((int)(0x10 - uVar11) < (int)uVar8) {
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar7;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar7 = (int)uVar13 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
          uVar8 = *(int *)(param_1 + 0x16bc) + (uVar11 - 0x10);
        }
        else {
          uVar8 = uVar8 + uVar11;
        }
        *(short *)(param_1 + 0x16b8) = (short)uVar7;
        iVar6 = *(int *)(uVar12 * 4 + 0x2c627be4);
        *(uint *)(param_1 + 0x16bc) = uVar8;
        if (iVar6 != 0) {
          uVar5 = uVar5 - *(int *)(uVar12 * 4 + 0x2c626920) & 0xffff;
          uVar7 = uVar7 | uVar5 << (uVar8 & 0xff) & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar7;
          if (0x10 - iVar6 < (int)uVar8) {
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar7;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(short *)(param_1 + 0x16b8) =
                 (short)((int)uVar5 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
            *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + iVar6 + -0x10;
          }
          else {
            *(uint *)(param_1 + 0x16bc) = uVar8 + iVar6;
          }
        }
      }
    } while (uVar4 < *(uint *)(param_1 + 0x16a0));
  }
  uVar7 = (uint)*(ushort *)(param_2 + 0x402);
  uVar2 = *(ushort *)(param_2 + 0x400);
  uVar5 = *(uint *)(param_1 + 0x16bc);
  uVar4 = (uint)uVar2 << (uVar5 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
  uVar3 = (undefined2)uVar4;
  if ((int)(0x10 - uVar7) < (int)uVar5) {
    *(undefined2 *)(param_1 + 0x16b8) = uVar3;
    iVar6 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar4;
    iVar6 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar3 = (undefined2)((int)(uint)uVar2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    iVar6 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16bc);
  }
  else {
    iVar6 = uVar5 + uVar7;
  }
  *(undefined2 *)(param_1 + 0x16b8) = uVar3;
  *(int *)(param_1 + 0x16bc) = iVar6;
  return;
}


