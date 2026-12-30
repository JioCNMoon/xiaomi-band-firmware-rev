// FUN_0c232428 @ 0xc232428  (thumb)

void FUN_0c232428(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int iVar8;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  uint uVar9;
  int in_r12;
  int iVar10;
  int iVar11;
  
code_r0x0c232428:
  *(ushort *)(in_r12 + 0x6b8) = (ushort)param_4 | (ushort)((param_2 & 0xffff) << (param_3 & 0xff));
  *(uint *)(in_r12 + 0x6bc) = param_3 + 3;
  if (unaff_r6 != 0) goto LAB_0c232346;
  do {
    iVar11 = 0x8a;
    iVar8 = 3;
    iVar10 = 0;
    iVar6 = unaff_r4;
    uVar7 = 0;
joined_r0x0c232294:
    while( true ) {
      do {
        uVar4 = unaff_r6;
        iVar3 = iVar10;
        if (unaff_r9 == iVar6) {
          return;
        }
        unaff_r4 = iVar6 + 4;
        iVar10 = iVar3 + 1;
        unaff_r6 = (uint)*(ushort *)(iVar6 + 10);
      } while ((iVar10 < iVar11) && (iVar6 = unaff_r4, unaff_r6 == uVar4));
      uVar5 = *(uint *)(in_r12 + 0x6bc);
      param_4 = (uint)*(ushort *)(in_r12 + 0x6b8);
      if (iVar8 <= iVar10) break;
      *unaff_r7 = unaff_r4;
      unaff_r7[1] = unaff_r6;
      iVar11 = param_1 + uVar4 * 4;
      do {
        while( true ) {
          uVar7 = (uint)*(ushort *)(iVar11 + 0xa7c);
          uVar9 = (uint)*(ushort *)(iVar11 + 0xa7e);
          param_4 = param_4 | uVar7 << (uVar5 & 0xff) & 0xffff;
          *(short *)(in_r12 + 0x6b8) = (short)param_4;
          if ((int)uVar5 <= (int)(0x10 - uVar9)) break;
          iVar6 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)param_4;
          iVar6 = *(int *)(param_1 + 0x14);
          uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
          *(int *)(param_1 + 0x14) = iVar6 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)((ushort)uVar1 >> 8);
          iVar10 = iVar10 + -1;
          uVar7 = (int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff);
          param_4 = uVar7 & 0xffff;
          uVar5 = *(int *)(in_r12 + 0x6bc) + (uVar9 - 0x10);
          *(short *)(in_r12 + 0x6b8) = (short)uVar7;
          *(uint *)(in_r12 + 0x6bc) = uVar5;
          if (iVar10 == 0) {
            unaff_r4 = *unaff_r7;
            unaff_r6 = unaff_r7[1];
            goto LAB_0c2321ae;
          }
        }
        iVar10 = iVar10 + -1;
        *(uint *)(in_r12 + 0x6bc) = uVar5 + uVar9;
        uVar5 = uVar5 + uVar9;
      } while (iVar10 != 0);
      unaff_r4 = *unaff_r7;
      unaff_r6 = unaff_r7[1];
LAB_0c2321ae:
      iVar6 = unaff_r4;
      uVar7 = uVar4;
      if (unaff_r6 == 0) {
        iVar8 = 3;
        iVar11 = 0x8a;
        iVar10 = 0;
      }
      else if (unaff_r6 == uVar4) {
        iVar8 = 3;
        iVar11 = 6;
        iVar10 = 0;
        uVar7 = unaff_r6;
      }
      else {
        iVar8 = 4;
        iVar11 = 7;
        iVar10 = 0;
      }
    }
    if (uVar4 != 0) {
      if (uVar7 != uVar4) {
        iVar11 = param_1 + uVar4 * 4;
        uVar7 = (uint)*(ushort *)(iVar11 + 0xa7c);
        uVar9 = (uint)*(ushort *)(iVar11 + 0xa7e);
        param_4 = param_4 | uVar7 << (uVar5 & 0xff) & 0xffff;
        iVar10 = iVar3;
        if ((int)(0x10 - uVar9) < (int)uVar5) {
          *(short *)(in_r12 + 0x6b8) = (short)param_4;
          iVar11 = *(int *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
          iVar11 = *(int *)(param_1 + 0x14);
          uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
          *(int *)(param_1 + 0x14) = iVar11 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
          uVar5 = (uVar9 - 0x10) + *(int *)(in_r12 + 0x6bc);
          param_4 = (int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
          *(uint *)(in_r12 + 0x6bc) = uVar5;
        }
        else {
          uVar5 = uVar5 + uVar9;
          *(uint *)(in_r12 + 0x6bc) = uVar5;
        }
      }
      uVar2 = *(ushort *)(param_1 + 0xabc);
      uVar7 = (uint)*(ushort *)(param_1 + 0xabe);
      param_4 = param_4 | (uint)uVar2 << (uVar5 & 0xff) & 0xffff;
      if ((int)(0x10 - uVar7) < (int)uVar5) {
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        unaff_r7[1] = uVar7 - 0x10;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
        uVar7 = unaff_r7[1] + *(int *)(in_r12 + 0x6bc);
        param_4 = (int)(uint)uVar2 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
      }
      else {
        uVar7 = uVar7 + uVar5;
      }
      *(uint *)(in_r12 + 0x6bc) = uVar7;
      uVar5 = iVar10 - 3U & 0xffff;
      if ((int)uVar7 < 0xf) {
        *(ushort *)(in_r12 + 0x6b8) = (ushort)param_4 | (ushort)(uVar5 << (uVar7 & 0xff));
        *(uint *)(in_r12 + 0x6bc) = uVar7 + 2;
      }
      else {
        param_4 = param_4 | uVar5 << (uVar7 & 0xff) & 0xffff;
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
        *(short *)(in_r12 + 0x6b8) =
             (short)((int)uVar5 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff));
        *(int *)(in_r12 + 0x6bc) = *(int *)(in_r12 + 0x6bc) + -0xe;
      }
      goto LAB_0c2321ae;
    }
    if (iVar10 < 0xb) {
      param_3 = (uint)*(ushort *)(param_1 + 0xac2);
      uVar7 = (uint)*(ushort *)(param_1 + 0xac0);
      if ((int)(0x10 - param_3) < (int)uVar5) {
        param_4 = param_4 | uVar7 << (uVar5 & 0xff) & 0xffff;
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        unaff_r7[1] = param_3 - 0x10;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
        param_3 = unaff_r7[1] + *(int *)(in_r12 + 0x6bc);
        param_4 = (int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
        *(uint *)(in_r12 + 0x6bc) = param_3;
      }
      else {
        param_3 = uVar5 + param_3;
        param_4 = uVar7 << (uVar5 & 0xff) & 0xffff | param_4;
        *(uint *)(in_r12 + 0x6bc) = param_3;
      }
      if ((int)param_3 < 0xe) {
        param_2 = iVar3 - 2;
        goto code_r0x0c232428;
      }
      uVar7 = iVar3 - 2U & 0xffff;
      param_4 = uVar7 << (param_3 & 0xff) & 0xffff | param_4;
      *(short *)(in_r12 + 0x6b8) = (short)param_4;
      iVar11 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar11 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
      iVar11 = *(int *)(param_1 + 0x14);
      uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
      *(int *)(param_1 + 0x14) = iVar11 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
      *(short *)(in_r12 + 0x6b8) = (short)((int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff));
      *(int *)(in_r12 + 0x6bc) = *(int *)(in_r12 + 0x6bc) + -0xd;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0xac4);
      uVar7 = (uint)*(ushort *)(param_1 + 0xac6);
      unaff_r7[1] = (uint)uVar2;
      param_4 = param_4 | (uint)uVar2 << (uVar5 & 0xff) & 0xffff;
      if ((int)(0x10 - uVar7) < (int)uVar5) {
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
        uVar5 = (uVar7 - 0x10) + *(int *)(in_r12 + 0x6bc);
        param_4 = unaff_r7[1] >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
      }
      else {
        uVar5 = uVar5 + uVar7;
      }
      *(uint *)(in_r12 + 0x6bc) = uVar5;
      if ((int)uVar5 < 10) {
        *(ushort *)(in_r12 + 0x6b8) =
             (ushort)param_4 | (ushort)((iVar3 - 10U & 0xffff) << (uVar5 & 0xff));
        *(uint *)(in_r12 + 0x6bc) = uVar5 + 7;
      }
      else {
        uVar7 = iVar3 - 10U & 0xffff;
        param_4 = param_4 | uVar7 << (uVar5 & 0xff) & 0xffff;
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)param_4;
        iVar11 = *(int *)(param_1 + 0x14);
        uVar1 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar11) = (char)((ushort)uVar1 >> 8);
        *(short *)(in_r12 + 0x6b8) =
             (short)((int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff));
        *(int *)(in_r12 + 0x6bc) = *(int *)(in_r12 + 0x6bc) + -9;
      }
    }
  } while (unaff_r6 == 0);
LAB_0c232346:
  iVar8 = 4;
  iVar11 = 7;
  uVar7 = 0;
  iVar10 = 0;
  iVar6 = unaff_r4;
  goto joined_r0x0c232294;
}


