// FUN_0c097bc8 @ 0xc097bc8  (thumb)

void FUN_0c097bc8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_2c;
  
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar9 = 3;
    iVar3 = 0x8a;
  }
  else {
    iVar9 = 4;
    iVar3 = 7;
  }
  uVar7 = 0xffffffff;
  iVar12 = 0;
  iVar5 = 0;
  uStack_2c = (uint)*(ushort *)(param_2 + 2);
  do {
    if (param_3 < iVar12) {
      return;
    }
    uVar11 = (uint)*(ushort *)(param_2 + 6 + iVar12 * 4);
    iVar2 = iVar5 + 1;
    if (iVar2 < iVar3) {
      if (uStack_2c != uVar11) {
        if (iVar9 <= iVar2) goto LAB_0c097c94;
        iVar9 = param_1 + uStack_2c * 4;
        do {
          uVar7 = *(uint *)(param_1 + 0x16bc);
          uVar8 = (uint)*(ushort *)(iVar9 + 0xa7c);
          uVar10 = (uint)*(ushort *)(iVar9 + 0xa7e);
          uVar6 = uVar8 << (uVar7 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
          uVar4 = (undefined2)uVar6;
          if ((int)(0x10 - uVar10) < (int)uVar7) {
            *(undefined2 *)(param_1 + 0x16b8) = uVar4;
            iVar3 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar3 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar6;
            iVar3 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar3 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar3) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            uVar4 = (undefined2)((int)uVar8 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
            iVar3 = *(int *)(param_1 + 0x16bc) + (uVar10 - 0x10);
          }
          else {
            iVar3 = uVar7 + uVar10;
          }
          iVar2 = iVar2 + -1;
          *(undefined2 *)(param_1 + 0x16b8) = uVar4;
          *(int *)(param_1 + 0x16bc) = iVar3;
        } while (iVar2 != 0);
        if (uVar11 != 0) goto LAB_0c097f46;
        goto LAB_0c097db6;
      }
    }
    else {
LAB_0c097c94:
      uVar6 = *(uint *)(param_1 + 0x16bc);
      uVar8 = (uint)*(ushort *)(param_1 + 0x16b8);
      if (uStack_2c == 0) {
        if (iVar2 < 0xb) {
          uVar7 = (uint)*(ushort *)(param_1 + 0xac2);
          uVar1 = *(ushort *)(param_1 + 0xac0);
          uVar8 = uVar8 | (uint)uVar1 << (uVar6 & 0xff) & 0xffff;
          if ((int)(0x10 - uVar7) < (int)uVar6) {
            *(short *)(param_1 + 0x16b8) = (short)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            uVar8 = (int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
            uVar6 = *(int *)(param_1 + 0x16bc) + (uVar7 - 0x10);
          }
          else {
            uVar6 = uVar6 + uVar7;
          }
          *(uint *)(param_1 + 0x16bc) = uVar6;
          if ((int)uVar6 < 0xe) {
            *(ushort *)(param_1 + 0x16b8) =
                 (ushort)uVar8 | (ushort)((iVar5 - 2U & 0xffff) << (uVar6 & 0xff));
            iVar9 = uVar6 + 3;
          }
          else {
            uVar7 = iVar5 - 2U & 0xffff;
            uVar8 = uVar7 << (uVar6 & 0xff) & 0xffff | uVar8;
            *(short *)(param_1 + 0x16b8) = (short)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(short *)(param_1 + 0x16b8) =
                 (short)((int)uVar7 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
            iVar9 = *(int *)(param_1 + 0x16bc) + -0xd;
          }
        }
        else {
          uVar1 = *(ushort *)(param_1 + 0xac4);
          uVar7 = (uint)*(ushort *)(param_1 + 0xac6);
          uVar8 = uVar8 | (uint)uVar1 << (uVar6 & 0xff) & 0xffff;
          if ((int)(0x10 - uVar7) < (int)uVar6) {
            *(short *)(param_1 + 0x16b8) = (short)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            uVar8 = (int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
            uVar6 = (uVar7 - 0x10) + *(int *)(param_1 + 0x16bc);
          }
          else {
            uVar6 = uVar6 + uVar7;
          }
          *(uint *)(param_1 + 0x16bc) = uVar6;
          if ((int)uVar6 < 10) {
            *(ushort *)(param_1 + 0x16b8) =
                 (ushort)uVar8 | (ushort)((iVar5 - 10U & 0xffff) << (uVar6 & 0xff));
            iVar9 = uVar6 + 7;
          }
          else {
            uVar7 = iVar5 - 10U & 0xffff;
            uVar8 = uVar8 | uVar7 << (uVar6 & 0xff) & 0xffff;
            *(short *)(param_1 + 0x16b8) = (short)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            *(short *)(param_1 + 0x16b8) =
                 (short)((int)uVar7 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
            iVar9 = *(int *)(param_1 + 0x16bc) + -9;
          }
        }
      }
      else {
        if (uVar7 != uStack_2c) {
          iVar9 = param_1 + uStack_2c * 4;
          uVar7 = (uint)*(ushort *)(iVar9 + 0xa7e);
          uVar10 = (uint)*(ushort *)(iVar9 + 0xa7c);
          uVar8 = uVar8 | uVar10 << (uVar6 & 0xff) & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar8;
          if ((int)(0x10 - uVar7) < (int)uVar6) {
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar8;
            iVar9 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar9) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            uVar6 = *(uint *)(param_1 + 0x16bc);
            uVar7 = uVar7 - 0x10;
            *(short *)(param_1 + 0x16b8) = (short)((int)uVar10 >> (0x10 - uVar6 & 0xff));
          }
          *(uint *)(param_1 + 0x16bc) = uVar7 + uVar6;
          iVar2 = iVar5;
        }
        uVar7 = *(uint *)(param_1 + 0x16bc);
        uVar1 = *(ushort *)(param_1 + 0xabc);
        uVar8 = (uint)*(ushort *)(param_1 + 0xabe);
        uVar6 = (uint)uVar1 << (uVar7 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
        if ((int)(0x10 - uVar8) < (int)uVar7) {
          *(short *)(param_1 + 0x16b8) = (short)uVar6;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar6;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar6 = (int)(uint)uVar1 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
          uVar7 = *(int *)(param_1 + 0x16bc) + (uVar8 - 0x10);
        }
        else {
          uVar7 = uVar7 + uVar8;
        }
        *(uint *)(param_1 + 0x16bc) = uVar7;
        uVar8 = iVar2 - 3U & 0xffff;
        if ((int)uVar7 < 0xf) {
          *(ushort *)(param_1 + 0x16b8) = (ushort)uVar6 | (ushort)(uVar8 << (uVar7 & 0xff));
          iVar9 = uVar7 + 2;
        }
        else {
          uVar6 = uVar6 | uVar8 << (uVar7 & 0xff) & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar6;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) = (char)uVar6;
          iVar9 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar9 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar9) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          *(short *)(param_1 + 0x16b8) =
               (short)((int)uVar8 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
          iVar9 = *(int *)(param_1 + 0x16bc) + -0xe;
        }
      }
      *(int *)(param_1 + 0x16bc) = iVar9;
      if (uVar11 == 0) {
LAB_0c097db6:
        iVar9 = 3;
        iVar3 = 0x8a;
        uVar7 = uStack_2c;
      }
      else if (uStack_2c == uVar11) {
        iVar9 = 3;
        iVar3 = 6;
        uVar7 = uVar11;
      }
      else {
LAB_0c097f46:
        iVar9 = 4;
        iVar3 = 7;
        uVar7 = uStack_2c;
      }
      iVar2 = 0;
    }
    iVar12 = iVar12 + 1;
    iVar5 = iVar2;
    uStack_2c = uVar11;
  } while( true );
}


