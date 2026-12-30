// FUN_0c0c6c30 @ 0xc0c6c30  (thumb)

uint FUN_0c0c6c30(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r5;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  ushort *unaff_r10;
  uint uVar10;
  uint in_r12;
  ushort *in_lr;
  
code_r0x0c0c6c30:
  uVar9 = 0x10000 - param_2;
LAB_0c0c6c16:
  if (uVar9 < 0xffff) {
    uVar9 = uVar9 + 1;
    do {
      if (uVar9 <= unaff_r5) {
        uVar7 = (*unaff_r10 & 0xff) << 8 | (uint)(*unaff_r10 >> 8);
        param_2 = (int)(short)((ushort)((*in_lr & 0xff) << 8) | *in_lr >> 8);
        if ((unaff_r9 < *unaff_r7) || (unaff_r7[1] != 0xffff)) {
          if (uVar7 != 0xffff) {
            if (uVar7 == 0) goto LAB_0c0c6bf6;
LAB_0c0c6bba:
            iVar8 = uVar7 + (uVar9 - in_r12) * 2;
            if ((param_3 == 0) || ((uint)((int)unaff_r10 + iVar8) <= unaff_r7[3]))
            goto LAB_0c0c6bce;
          }
        }
        else {
          if (uVar7 != 0) {
            if (uVar7 + 2 + (int)unaff_r10 <= unaff_r7[3]) {
              if (uVar7 != unaff_r7[1]) goto LAB_0c0c6bba;
              goto LAB_0c0c6b90;
            }
            param_2 = 1;
          }
LAB_0c0c6bf6:
          uVar10 = uVar9 + param_2;
          uVar7 = uVar10 & 0xffff;
          if (param_3 == 0) {
            return uVar7;
          }
          if (uVar7 < *(uint *)(unaff_r8 + 0x10)) goto LAB_0c0c6be6;
          if ((int)uVar10 < 0) {
            if (-1 < (int)(unaff_r5 + param_2)) {
              uVar9 = -param_2;
              goto LAB_0c0c6c16;
            }
          }
          else if (0xffff < (int)uVar10) goto LAB_0c0c6b90;
          if (0xffff < (int)(unaff_r5 + param_2)) goto code_r0x0c0c6c30;
        }
      }
LAB_0c0c6b90:
      unaff_r9 = unaff_r9 + 1;
      in_lr = in_lr + 1;
      if (unaff_r7[5] == unaff_r9) {
        if (param_3 != 0) break;
        goto LAB_0c0c6bac;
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
      if ((uVar9 < in_r12) && (uVar9 = in_r12, param_3 == 0)) goto LAB_0c0c6bac;
      unaff_r10 = (ushort *)((int)in_lr + unaff_r7[6]);
      unaff_r7[1] = (uint)(ushort)(CONCAT11(uVar1,uVar2) & CONCAT11(uVar3,uVar4));
    } while( true );
  }
  uVar7 = 0;
  goto LAB_0c0c6be8;
LAB_0c0c6bce:
  uVar5 = *(ushort *)((int)unaff_r10 + iVar8);
  uVar7 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
  if ((uVar7 == 0) || (uVar7 = uVar7 + param_2 & 0xffff, *(uint *)(unaff_r8 + 0x10) <= uVar7)) {
    if (param_3 != 0) goto LAB_0c0c6c16;
LAB_0c0c6bac:
    uVar7 = 0;
  }
  else if (param_3 != 0) {
LAB_0c0c6be6:
    if (uVar7 == 0) goto LAB_0c0c6c16;
LAB_0c0c6be8:
    *(uint *)unaff_r7[2] = uVar9;
  }
  return uVar7;
}


