// FUN_0c01fb02 @ 0xc01fb02  (thumb)

void FUN_0c01fb02(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  uint unaff_r4;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  short *unaff_r11;
  uint in_r12;
  int in_lr;
  int iVar11;
  short *psVar12;
  bool bVar13;
  bool bVar14;
  int iStack00000000;
  int iStack00000004;
  int iStack00000010;
  undefined4 uStack00000014;
  uint uStack00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 in_stack_00000048;
  int in_stack_0000004c;
  int *in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int *in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  short *in_stack_00000078;
  uint in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  int iStack0000008c;
  int iStack00000090;
  int iStack00000094;
  short *psStack00000098;
  int in_stack_00000144;
  int in_stack_00000150;
  int in_stack_00000158;
  undefined4 in_stack_00000160;
  int in_stack_00000168;
  undefined4 in_stack_00000170;
  int in_stack_00000718;
  int in_stack_0000071c;
  uint in_stack_00000720;
  int in_stack_00000730;
  int in_stack_00000734;
  int in_stack_00000738;
  int in_stack_00000740;
  undefined4 in_stack_00000748;
  int in_stack_00000750;
  undefined4 *in_stack_00000754;
  byte *pbVar9;
  
  iVar7 = in_stack_0000006c;
code_r0x0c01fb02:
  in_stack_0000006c = iVar7;
  uVar10 = 0;
  iStack0000008c = in_lr * 2;
  iVar11 = in_stack_00000720 + in_lr * 2;
  iStack00000090 = iStack0000008c + -2;
  uStack00000018 = 0;
  do {
    uStack00000018 = uStack00000018 | *(byte *)(iVar11 + in_lr * -2 + iStack00000090);
    uVar10 = uVar10 | *(byte *)(iVar11 + -1);
    iVar11 = iVar11 + 2;
    bVar13 = param_4 < param_1;
    param_4 = param_4 + 1;
    iVar7 = in_stack_0000006c;
    iStack00000094 = unaff_r7;
    psStack00000098 = unaff_r11;
  } while (bVar13);
  do {
    in_stack_0000006c = iVar7;
    iVar7 = in_stack_0000006c;
    if (in_stack_00000734 == 0) {
      uStack00000018 = uStack00000018 | uVar10;
      psVar3 = unaff_r11;
      iVar11 = in_stack_00000734;
      if (in_stack_00000034 == 0) goto LAB_0c01f9ee;
      goto joined_r0x0c01f48c;
    }
    if (in_stack_00000738 == unaff_r7) {
      uStack00000018 = uStack00000018 | uVar10;
      if (in_stack_00000058 == 0) goto joined_r0x0c01fc54;
      goto LAB_0c01fc14;
    }
    iStack00000004 = in_stack_00000030 + in_r12 * 2;
    iStack0000008c = in_stack_00000044 >> 1;
    if (in_stack_0000002c == unaff_r7) {
      uStack0000001c = in_stack_00000048;
      uStack00000014 = in_stack_00000024;
      iStack00000000 = in_stack_00000038;
      iStack00000010 = 0x7fff;
      uVar2 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
      iStack00000004 = in_stack_00000070 + in_r12 * 2;
      uStack00000018 = uVar10;
    }
    else {
      uStack0000001c = in_stack_00000048;
      uStack00000014 = in_stack_00000024;
      iStack00000010 = 0x7fff;
      iStack00000000 = in_stack_00000038;
      uVar2 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
      iStack00000004 = in_stack_00000070 + in_r12 * 2;
      uStack00000018 = uVar10;
    }
LAB_0c01f112:
    uStack0000001c = in_stack_00000048;
    uStack00000014 = in_stack_00000024;
    iStack00000000 = in_stack_00000038;
    iStack00000010 = 0x7fff;
    uVar1 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,unaff_r6,iStack0000008c);
    psVar3 = unaff_r11;
LAB_0c01f136:
    bVar14 = SBORROW4(in_stack_00000044,unaff_r6 * 8);
    iVar11 = in_stack_00000044 + unaff_r6 * -8;
    bVar13 = in_stack_00000044 == unaff_r6 * 8;
    in_stack_00000170 = 0;
    *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar2;
    *(undefined1 *)(in_stack_00000064 + -1) = uVar1;
    in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
    piVar6 = in_stack_00000050 + 1;
    unaff_r10 = unaff_r10 + in_stack_0000004c + *in_stack_00000050;
    if (in_stack_00000074 <= in_stack_0000006c) {
      *in_stack_00000754 = in_stack_00000160;
      return;
    }
    iVar7 = in_stack_0000006c + 1;
    in_stack_00000144 = in_stack_0000006c;
    unaff_r11 = psVar3 + 1;
    iVar5 = (int)*psVar3 << (unaff_r4 & 0xff);
    param_2 = iVar5 * 2;
    if (in_stack_0000071c == 0) {
      in_stack_00000034 = 0;
    }
    else {
      in_stack_00000034 = in_stack_0000071c + param_2;
    }
    unaff_r6 = ((int)*unaff_r11 << (unaff_r4 & 0xff)) - iVar5;
    in_stack_0000004c = miwear_bluetooth(in_stack_00000748);
    if (in_stack_00000054 != in_stack_0000006c) {
      unaff_r10 = unaff_r10 - in_stack_0000004c;
    }
    iVar5 = in_stack_00000740 - in_stack_0000004c;
    in_stack_00000158 = iVar5 + -1;
    if (in_stack_0000006c < in_stack_00000750) {
      uVar10 = in_stack_00000750 - in_stack_0000006c;
      if (2 < (int)uVar10) {
        uVar10 = 3;
      }
      iVar4 = LZCOUNT(-uVar10 & uVar10);
      if ((int)unaff_r10 < 0) {
        iVar4 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                      (ulonglong)*(uint *)((uVar10 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar10 <= -unaff_r10 - uVar10 * iVar4) {
          iVar4 = iVar4 + 1;
        }
        iVar4 = -iVar4;
      }
      else {
        iVar4 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                      (ulonglong)*(uint *)((uVar10 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar10 <= unaff_r10 - uVar10 * iVar4) {
          iVar4 = iVar4 + 1;
        }
      }
      if (iVar4 + *piVar6 <= iVar5) {
        iVar5 = iVar4 + *piVar6;
      }
      in_stack_00000044 = UnsignedSaturate(iVar5,0xe);
      UnsignedDoesSaturate(iVar5,0xe);
    }
    else {
      in_stack_00000044 = 0;
    }
    if ((in_stack_00000058 != 0) &&
       ((int)*in_stack_00000078 << (unaff_r4 & 0xff) <=
        ((int)*psVar3 << (unaff_r4 & 0xff)) - unaff_r6)) {
      if (bVar13 || iVar11 < 0 != bVar14) {
        if (in_stack_00000028 == 0) {
          in_stack_00000028 = in_stack_0000006c;
        }
      }
      else {
        in_stack_00000028 = in_stack_0000006c;
      }
    }
    in_stack_00000068 = in_stack_00000068 + 1;
    in_stack_00000150 = *in_stack_00000068;
    if (in_stack_0000006c < *(int *)(in_stack_0000005c + 0xc)) {
      param_2 = in_stack_00000718 + param_2;
    }
    else {
      in_stack_00000024 = 0;
      param_2 = in_stack_00000030;
      if (in_stack_0000071c != 0) {
        in_stack_00000034 = in_stack_00000030;
      }
    }
    if ((in_stack_0000002c == in_stack_0000006c) && (in_stack_00000080 == 0)) {
      in_stack_00000024 = 0;
    }
    unaff_r7 = in_stack_0000006c;
    in_stack_00000050 = piVar6;
    if ((in_stack_00000028 == 0) ||
       (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < in_stack_00000150)))) {
      uStack00000018 = in_stack_0000007c;
      if (in_stack_00000734 == 0) {
        psVar3 = unaff_r11;
        iVar11 = in_stack_00000734;
        if (in_stack_00000034 != 0) goto joined_r0x0c01f48c;
        iStack00000004 = 0;
        in_stack_0000006c = iVar7;
code_r0x0c01fc02:
        uStack0000001c = in_stack_00000048;
        iStack00000000 = in_stack_00000038;
        iStack00000010 = 0x7fff;
        uStack00000014 = in_stack_00000024;
        uVar2 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6,in_stack_00000044);
        in_stack_00000734 = 0;
        uVar1 = uVar2;
        goto LAB_0c01f136;
      }
      if (in_stack_00000738 != in_stack_0000006c) break;
      in_r12 = 0xffffffff;
      in_stack_0000006c = iVar7;
      if (in_stack_00000058 != 0) {
LAB_0c01fc14:
        in_stack_0000006c = iVar7;
        if (0 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c) {
          iVar7 = 0;
          psVar3 = (short *)(in_stack_00000030 + -2);
          psVar12 = (short *)(in_stack_00000070 + -2);
          do {
            psVar3 = psVar3 + 1;
            psVar12 = psVar12 + 1;
            iVar7 = iVar7 + 1;
            *psVar3 = (short)((int)*psVar3 + (int)*psVar12 >> 1);
          } while (iVar7 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
      }
joined_r0x0c01fc54:
      psVar3 = unaff_r11;
      if (in_stack_00000034 == 0) {
        iStack00000004 = 0;
        if (in_r12 != 0xffffffff) {
LAB_0c01f9ee:
          iStack00000004 = in_stack_00000030 + in_r12 * 2;
          psVar3 = unaff_r11;
        }
        goto code_r0x0c01fc02;
      }
      in_stack_00000168 = 0;
      iVar7 = in_stack_0000006c;
      iVar11 = in_stack_00000168;
joined_r0x0c01f48c:
      in_stack_00000168 = iVar11;
      in_stack_0000006c = iVar7;
      if (in_stack_0000002c == unaff_r7) {
        iStack00000010 = 0;
      }
      else {
        iStack00000010 =
             in_stack_00000030 + (((int)psVar3[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c) * 2;
      }
      uStack0000001c = in_stack_00000048;
      iStack00000004 = in_stack_00000038;
      iStack00000000 = in_stack_00000044;
      uStack00000014 = in_stack_00000024;
      uVar2 = FUN_0c01e744(&stack0x00000138,param_2,in_stack_00000034,unaff_r6);
      in_stack_00000734 = 0;
      uVar1 = uVar2;
      goto LAB_0c01f136;
    }
    uVar10 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
             in_stack_0000003c) - unaff_r6;
    in_r12 = uVar10 & ~((int)uVar10 >> 0x1f);
    psVar3 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
    param_4 = in_stack_00000028;
    do {
      in_lr = param_4;
      psVar3 = psVar3 + -1;
      param_4 = in_lr + -1;
    } while ((int)(in_stack_0000003c + in_r12) < (int)*psVar3 << (unaff_r4 & 0xff));
    psVar3 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
    iVar11 = in_stack_00000028 + -1;
    do {
      param_1 = iVar11;
      psVar3 = psVar3 + 1;
      iVar11 = param_1 + 1;
    } while ((int)*psVar3 << (unaff_r4 & 0xff) < (int)(in_stack_0000003c + in_r12 + unaff_r6));
    if (in_stack_00000040 != 1) goto code_r0x0c01fb02;
    uVar10 = 0;
    uStack00000018 = 0;
    pbVar9 = (byte *)(param_4 + in_stack_00000720);
    do {
      pbVar8 = pbVar9 + 1;
      uStack00000018 = uStack00000018 | *pbVar9;
      uVar10 = uVar10 | *pbVar9;
      pbVar9 = pbVar8;
    } while ((int)(pbVar8 + ~in_stack_00000720) < param_1);
  } while( true );
  iStack0000008c = in_stack_00000044 >> 1;
  if (in_stack_0000002c == in_stack_0000006c) {
    uStack0000001c = in_stack_00000048;
    uStack00000014 = in_stack_00000024;
    iStack00000004 = 0;
    iStack00000000 = in_stack_00000038;
    iStack00000010 = 0x7fff;
    uVar2 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
    iStack00000004 = 0;
    uStack00000018 = in_stack_0000007c;
    in_stack_0000006c = iVar7;
  }
  else {
    uStack0000001c = in_stack_00000048;
    uStack00000014 = in_stack_00000024;
    iStack00000010 = 0x7fff;
    iStack00000004 = 0;
    iStack00000000 = in_stack_00000038;
    uVar2 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
    iStack00000004 = 0;
    uStack00000018 = in_stack_0000007c;
    in_stack_0000006c = iVar7;
  }
  goto LAB_0c01f112;
}


