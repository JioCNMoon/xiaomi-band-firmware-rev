// FUN_0c232050 @ 0xc232050  (thumb)

void FUN_0c232050(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar5 = 3;
    iVar11 = 0x8a;
  }
  else {
    iVar5 = 4;
    iVar11 = 7;
  }
  if (param_3 < 0) {
    return;
  }
  uVar9 = 0xffffffff;
  iVar1 = 0;
  iVar8 = param_2 + param_3 * 4;
  uVar6 = (uint)*(ushort *)(param_2 + 2);
  do {
    iVar12 = iVar1 + 1;
    uVar7 = (uint)*(ushort *)(param_2 + 6);
    if ((iVar11 <= iVar12) || (uVar7 != uVar6)) {
      uVar2 = *(uint *)(param_1 + 0x16bc);
      uVar4 = (uint)*(ushort *)(param_1 + 0x16b8);
      if (iVar12 < iVar5) {
        iVar11 = param_1 + uVar6 * 4;
        do {
          while( true ) {
            uVar9 = (uint)*(ushort *)(iVar11 + 0xa7c);
            uVar10 = (uint)*(ushort *)(iVar11 + 0xa7e);
            uVar4 = uVar4 | uVar9 << (uVar2 & 0xff) & 0xffff;
            *(short *)(param_1 + 0x16b8) = (short)uVar4;
            if ((int)uVar2 <= (int)(0x10 - uVar10)) break;
            iVar5 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar5 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar4;
            iVar5 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar5 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar5) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            iVar12 = iVar12 + -1;
            uVar9 = (int)uVar9 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
            uVar4 = uVar9 & 0xffff;
            uVar2 = *(int *)(param_1 + 0x16bc) + (uVar10 - 0x10);
            *(short *)(param_1 + 0x16b8) = (short)uVar9;
            *(uint *)(param_1 + 0x16bc) = uVar2;
            if (iVar12 == 0) goto LAB_0c2321ae;
          }
          iVar12 = iVar12 + -1;
          *(uint *)(param_1 + 0x16bc) = uVar2 + uVar10;
          uVar2 = uVar2 + uVar10;
        } while (iVar12 != 0);
      }
      else {
        if (uVar6 == 0) {
          if (iVar12 < 0xb) {
            uVar9 = (uint)*(ushort *)(param_1 + 0xac2);
            uVar6 = (uint)*(ushort *)(param_1 + 0xac0);
            if ((int)(0x10 - uVar9) < (int)uVar2) {
              uVar4 = uVar4 | uVar6 << (uVar2 & 0xff) & 0xffff;
              *(short *)(param_1 + 0x16b8) = (short)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              uVar9 = (uVar9 - 0x10) + *(int *)(param_1 + 0x16bc);
              uVar6 = (int)uVar6 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
              uVar4 = uVar6 & 0xffff;
              uVar3 = (ushort)uVar6;
              *(uint *)(param_1 + 0x16bc) = uVar9;
            }
            else {
              uVar9 = uVar2 + uVar9;
              uVar4 = uVar6 << (uVar2 & 0xff) & 0xffff | uVar4;
              uVar3 = (ushort)uVar4;
              *(uint *)(param_1 + 0x16bc) = uVar9;
            }
            if ((int)uVar9 < 0xe) {
              *(ushort *)(param_1 + 0x16b8) =
                   uVar3 | (ushort)((iVar1 - 2U & 0xffff) << (uVar9 & 0xff));
              *(uint *)(param_1 + 0x16bc) = uVar9 + 3;
            }
            else {
              uVar6 = iVar1 - 2U & 0xffff;
              uVar4 = uVar6 << (uVar9 & 0xff) & 0xffff | uVar4;
              *(short *)(param_1 + 0x16b8) = (short)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(short *)(param_1 + 0x16b8) =
                   (short)((int)uVar6 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
              *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -0xd;
            }
          }
          else {
            uVar3 = *(ushort *)(param_1 + 0xac4);
            uVar9 = (uint)*(ushort *)(param_1 + 0xac6);
            uVar4 = uVar4 | (uint)uVar3 << (uVar2 & 0xff) & 0xffff;
            if ((int)(0x10 - uVar9) < (int)uVar2) {
              *(short *)(param_1 + 0x16b8) = (short)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              uVar2 = (uVar9 - 0x10) + *(int *)(param_1 + 0x16bc);
              uVar4 = (int)(uint)uVar3 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
            }
            else {
              uVar2 = uVar2 + uVar9;
            }
            *(uint *)(param_1 + 0x16bc) = uVar2;
            if ((int)uVar2 < 10) {
              *(ushort *)(param_1 + 0x16b8) =
                   (ushort)uVar4 | (ushort)((iVar1 - 10U & 0xffff) << (uVar2 & 0xff));
              *(uint *)(param_1 + 0x16bc) = uVar2 + 7;
            }
            else {
              uVar9 = iVar1 - 10U & 0xffff;
              uVar4 = uVar4 | uVar9 << (uVar2 & 0xff) & 0xffff;
              *(short *)(param_1 + 0x16b8) = (short)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
              iVar11 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar11 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar11) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
              *(short *)(param_1 + 0x16b8) =
                   (short)((int)uVar9 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
              *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -9;
            }
          }
          if (uVar7 == 0) {
            iVar11 = 0x8a;
            iVar5 = 3;
            iVar12 = 0;
            uVar9 = 0;
          }
          else {
            iVar5 = 4;
            iVar11 = 7;
            uVar9 = 0;
            iVar12 = 0;
          }
          goto joined_r0x0c232294;
        }
        if (uVar9 != uVar6) {
          iVar11 = param_1 + uVar6 * 4;
          uVar9 = (uint)*(ushort *)(iVar11 + 0xa7c);
          uVar10 = (uint)*(ushort *)(iVar11 + 0xa7e);
          uVar4 = uVar4 | uVar9 << (uVar2 & 0xff) & 0xffff;
          iVar12 = iVar1;
          if ((int)(0x10 - uVar10) < (int)uVar2) {
            *(short *)(param_1 + 0x16b8) = (short)uVar4;
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
            iVar11 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar11 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar11) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
            uVar2 = (uVar10 - 0x10) + *(int *)(param_1 + 0x16bc);
            uVar4 = (int)uVar9 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
            *(uint *)(param_1 + 0x16bc) = uVar2;
          }
          else {
            uVar2 = uVar2 + uVar10;
            *(uint *)(param_1 + 0x16bc) = uVar2;
          }
        }
        uVar3 = *(ushort *)(param_1 + 0xabc);
        uVar9 = (uint)*(ushort *)(param_1 + 0xabe);
        uVar4 = uVar4 | (uint)uVar3 << (uVar2 & 0xff) & 0xffff;
        if ((int)(0x10 - uVar9) < (int)uVar2) {
          *(short *)(param_1 + 0x16b8) = (short)uVar4;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          uVar9 = (uVar9 - 0x10) + *(int *)(param_1 + 0x16bc);
          uVar4 = (int)(uint)uVar3 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff) & 0xffff;
        }
        else {
          uVar9 = uVar9 + uVar2;
        }
        *(uint *)(param_1 + 0x16bc) = uVar9;
        uVar2 = iVar12 - 3U & 0xffff;
        if ((int)uVar9 < 0xf) {
          *(ushort *)(param_1 + 0x16b8) = (ushort)uVar4 | (ushort)(uVar2 << (uVar9 & 0xff));
          *(uint *)(param_1 + 0x16bc) = uVar9 + 2;
        }
        else {
          uVar4 = uVar4 | uVar2 << (uVar9 & 0xff) & 0xffff;
          *(short *)(param_1 + 0x16b8) = (short)uVar4;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)uVar4;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
          *(short *)(param_1 + 0x16b8) =
               (short)((int)uVar2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
          *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -0xe;
        }
      }
LAB_0c2321ae:
      uVar9 = uVar6;
      if (uVar7 == 0) {
        iVar5 = 3;
        iVar11 = 0x8a;
        iVar12 = 0;
      }
      else if (uVar7 == uVar6) {
        iVar5 = 3;
        iVar11 = 6;
        iVar12 = 0;
        uVar9 = uVar7;
      }
      else {
        iVar5 = 4;
        iVar11 = 7;
        iVar12 = 0;
      }
    }
joined_r0x0c232294:
    iVar1 = iVar12;
    if (iVar8 == param_2) {
      return;
    }
    param_2 = param_2 + 4;
    uVar6 = uVar7;
  } while( true );
}


