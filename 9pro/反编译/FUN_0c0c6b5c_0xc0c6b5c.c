// FUN_0c0c6b5c @ 0xc0c6b5c  (thumb)

uint FUN_0c0c6b5c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  ushort *unaff_r10;
  uint uVar10;
  uint in_r12;
  ushort *in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar7 = (*unaff_r10 & 0xff) << 8 | (uint)(*unaff_r10 >> 8);
      iVar9 = (int)(short)((ushort)((*in_lr & 0xff) << 8) | *in_lr >> 8);
      if ((unaff_r9 < *unaff_r7) || (unaff_r7[1] != 0xffff)) {
        if (uVar7 != 0xffff) {
          if (uVar7 == 0) goto LAB_0c0c6bf6;
LAB_0c0c6bba:
          iVar8 = uVar7 + (param_4 - in_r12) * 2;
          if ((param_3 == 0) || ((uint)((int)unaff_r10 + iVar8) <= unaff_r7[3])) {
            uVar5 = *(ushort *)((int)unaff_r10 + iVar8);
            uVar7 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
            if ((uVar7 == 0) ||
               (uVar7 = uVar7 + iVar9 & 0xffff, *(uint *)(unaff_r8 + 0x10) <= uVar7)) {
              if (param_3 == 0) {
                return 0;
              }
              goto LAB_0c0c6c16;
            }
            if (param_3 == 0) {
              return uVar7;
            }
            goto LAB_0c0c6be6;
          }
        }
        goto LAB_0c0c6b90;
      }
      if (uVar7 != 0) {
        if (uVar7 + 2 + (int)unaff_r10 <= unaff_r7[3]) {
          if (uVar7 != unaff_r7[1]) goto LAB_0c0c6bba;
          goto LAB_0c0c6b90;
        }
        iVar9 = 1;
      }
LAB_0c0c6bf6:
      uVar10 = param_4 + iVar9;
      uVar7 = uVar10 & 0xffff;
      if (param_3 == 0) {
        return uVar7;
      }
      if (uVar7 < *(uint *)(unaff_r8 + 0x10)) {
LAB_0c0c6be6:
        if (uVar7 != 0) goto LAB_0c0c6be8;
      }
      else {
        if ((int)uVar10 < 0) {
          if (-1 < (int)(unaff_r5 + iVar9)) {
            param_4 = -iVar9;
            goto LAB_0c0c6c16;
          }
        }
        else if (0xffff < (int)uVar10) goto LAB_0c0c6b90;
        if ((int)(unaff_r5 + iVar9) < 0x10000) goto LAB_0c0c6b90;
        param_4 = 0x10000 - iVar9;
      }
LAB_0c0c6c16:
      if (0xfffe < param_4) goto LAB_0c0c6ba0;
      param_4 = param_4 + 1;
    }
    else {
LAB_0c0c6b90:
      unaff_r9 = unaff_r9 + 1;
      in_lr = in_lr + 1;
      if (unaff_r7[5] == unaff_r9) {
        if (param_3 == 0) {
          return 0;
        }
LAB_0c0c6ba0:
        uVar7 = 0;
LAB_0c0c6be8:
        *(uint *)unaff_r7[2] = param_4;
        return uVar7;
      }
      puVar6 = (undefined1 *)unaff_r7[4];
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      unaff_r7[4] = (uint)(puVar6 + 2);
      puVar6 = (undefined1 *)unaff_r7[7];
      unaff_r5 = (uint)CONCAT11(uVar1,uVar2);
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      unaff_r7[7] = (uint)(puVar6 + 2);
      in_r12 = (uint)CONCAT11(uVar3,uVar4);
      if ((param_4 < in_r12) && (param_4 = in_r12, param_3 == 0)) {
        return 0;
      }
      unaff_r10 = (ushort *)((int)in_lr + unaff_r7[6]);
      unaff_r7[1] = (uint)(ushort)(CONCAT11(uVar1,uVar2) & CONCAT11(uVar3,uVar4));
    }
    in_CY = unaff_r5 <= param_4;
    in_ZR = param_4 == unaff_r5;
  } while( true );
}


