// FUN_0c28fb4a @ 0xc28fb4a  (thumb)

void FUN_0c28fb4a(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  uint unaff_r8;
  uint uVar9;
  uint unaff_r9;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  uint uVar10;
  
code_r0x0c28fb4a:
  *(int *)(param_1 + 0x14) = param_3 + 1;
  *(char *)(*(int *)(param_1 + 8) + param_3) = (char)param_4;
  iVar6 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
  *(int *)(param_1 + 0x14) = iVar6 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)((ushort)uVar5 >> 8);
  uVar3 = (unaff_r9 - 0x10) + *(int *)(in_r12 + 0x6bc);
  param_4 = (int)unaff_r8 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
  do {
    *(short *)(in_r12 + 0x6b8) = (short)param_4;
    iVar6 = *(int *)(in_lr * 4 + 0x2cd96910);
    *(uint *)(in_r12 + 0x6bc) = uVar3;
    if (iVar6 != 0) {
      uVar7 = unaff_r6 - *(int *)(in_lr * 4 + 0x2cd95fcc) & 0xffff;
      param_4 = param_4 | uVar7 << (uVar3 & 0xff) & 0xffff;
      if (0x10 - iVar6 < (int)uVar3) {
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar4 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)param_4;
        iVar4 = *(int *)(param_1 + 0x14);
        uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)((ushort)uVar5 >> 8);
        uVar3 = iVar6 + -0x10 + *(int *)(in_r12 + 0x6bc);
        uVar7 = (int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff);
        param_4 = uVar7 & 0xffff;
        *(short *)(in_r12 + 0x6b8) = (short)uVar7;
        *(uint *)(in_r12 + 0x6bc) = uVar3;
      }
      else {
        uVar3 = uVar3 + iVar6;
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        *(uint *)(in_r12 + 0x6bc) = uVar3;
      }
    }
    uVar7 = unaff_r5 - 1;
    if (uVar7 < 0x100) {
      bVar2 = *(byte *)(unaff_r5 + 0x2cd9613f);
    }
    else {
      bVar2 = *(byte *)((uVar7 >> 7) + 0x2cd96240);
    }
    uVar10 = (uint)bVar2;
    uVar9 = (uint)*(ushort *)(unaff_r11 + uVar10 * 4);
    uVar8 = (uint)*(ushort *)(unaff_r11 + uVar10 * 4 + 2);
    param_4 = param_4 | uVar9 << (uVar3 & 0xff) & 0xffff;
    if ((int)(0x10 - uVar8) < (int)uVar3) {
      *(short *)(in_r12 + 0x6b8) = (short)param_4;
      iVar6 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar6 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)param_4;
      iVar6 = *(int *)(param_1 + 0x14);
      uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
      *(int *)(param_1 + 0x14) = iVar6 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)((ushort)uVar5 >> 8);
      uVar3 = (uVar8 - 0x10) + *(int *)(in_r12 + 0x6bc);
      param_4 = (int)uVar9 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff) & 0xffff;
    }
    else {
      uVar3 = uVar3 + uVar8;
    }
    *(short *)(in_r12 + 0x6b8) = (short)param_4;
    iVar6 = *(int *)(uVar10 * 4 + 0x2cd96898);
    *(uint *)(in_r12 + 0x6bc) = uVar3;
    if (iVar6 == 0) {
LAB_0c28fd40:
      uVar8 = *(uint *)(in_r12 + 0x6a0);
      goto LAB_0c28faf8;
    }
    uVar7 = uVar7 - *(int *)(uVar10 * 4 + 0x2cd95f54) & 0xffff;
    param_4 = param_4 | uVar7 << (uVar3 & 0xff) & 0xffff;
    if ((int)uVar3 <= 0x10 - iVar6) {
      uVar3 = uVar3 + iVar6;
      *(short *)(in_r12 + 0x6b8) = (short)param_4;
      *(uint *)(in_r12 + 0x6bc) = uVar3;
      goto LAB_0c28fd40;
    }
    *(short *)(in_r12 + 0x6b8) = (short)param_4;
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)param_4;
    iVar4 = *(int *)(param_1 + 0x14);
    uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
    *(int *)(param_1 + 0x14) = iVar4 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)((ushort)uVar5 >> 8);
    uVar3 = iVar6 + -0x10 + *(int *)(in_r12 + 0x6bc);
    uVar8 = *(uint *)(in_r12 + 0x6a0);
    uVar7 = (int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff);
    param_4 = uVar7 & 0xffff;
    *(short *)(in_r12 + 0x6b8) = (short)uVar7;
    *(uint *)(in_r12 + 0x6bc) = uVar3;
    if (uVar8 <= unaff_r4) {
LAB_0c28fcde:
      uVar8 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + 0x402);
      uVar7 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + 0x400);
      param_4 = param_4 | uVar7 << (uVar3 & 0xff) & 0xffff;
      uVar5 = (undefined2)param_4;
      if ((int)(0x10 - uVar8) < (int)uVar3) {
        *(undefined2 *)(in_r12 + 0x6b8) = uVar5;
        iVar6 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)param_4;
        iVar6 = *(int *)(param_1 + 0x14);
        uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)((ushort)uVar5 >> 8);
        uVar5 = (undefined2)((int)uVar7 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff));
        iVar6 = (uVar8 - 0x10) + *(int *)(in_r12 + 0x6bc);
      }
      else {
        iVar6 = uVar8 + uVar3;
      }
      *(undefined2 *)(in_r12 + 0x6b8) = uVar5;
      *(int *)(in_r12 + 0x6bc) = iVar6;
      return;
    }
    while( true ) {
      iVar6 = *(int *)(in_r12 + 0x698);
      iVar4 = iVar6 + unaff_r4;
      unaff_r6 = (uint)*(byte *)(iVar6 + unaff_r4 + 2);
      pbVar1 = (byte *)(iVar6 + unaff_r4);
      unaff_r4 = unaff_r4 + 3;
      unaff_r5 = (uint)*pbVar1 + (uint)*(byte *)(iVar4 + 1) * 0x100;
      if (unaff_r5 != 0) break;
      uVar9 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4);
      uVar7 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4 + 2);
      param_4 = param_4 | uVar9 << (uVar3 & 0xff) & 0xffff;
      if ((int)(0x10 - uVar7) < (int)uVar3) {
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        iVar6 = *(int *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)param_4;
        iVar6 = *(int *)(param_1 + 0x14);
        uVar5 = *(undefined2 *)(in_r12 + 0x6b8);
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)((ushort)uVar5 >> 8);
        uVar8 = *(uint *)(in_r12 + 0x6a0);
        uVar3 = (uVar7 - 0x10) + *(int *)(in_r12 + 0x6bc);
        uVar9 = (int)uVar9 >> (0x10U - *(int *)(in_r12 + 0x6bc) & 0xff);
        param_4 = uVar9 & 0xffff;
        *(short *)(in_r12 + 0x6b8) = (short)uVar9;
        *(uint *)(in_r12 + 0x6bc) = uVar3;
      }
      else {
        uVar3 = uVar3 + uVar7;
        *(short *)(in_r12 + 0x6b8) = (short)param_4;
        *(uint *)(in_r12 + 0x6bc) = uVar3;
      }
LAB_0c28faf8:
      if (uVar8 <= unaff_r4) goto LAB_0c28fcde;
    }
    in_lr = (uint)*(byte *)(unaff_r6 + 0x2cd96040);
    unaff_r8 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + (in_lr + 0x101) * 4);
    unaff_r9 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) + (in_lr + 0x101) * 4 + 2);
    param_4 = param_4 | unaff_r8 << (uVar3 & 0xff) & 0xffff;
    if ((int)(0x10 - unaff_r9) < (int)uVar3) break;
    uVar3 = uVar3 + unaff_r9;
  } while( true );
  *(short *)(in_r12 + 0x6b8) = (short)param_4;
  param_3 = *(int *)(param_1 + 0x14);
  goto code_r0x0c28fb4a;
}


