// FUN_0c01f104 @ 0xc01f104  (thumb)

void FUN_0c01f104(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint unaff_r4;
  int iVar9;
  int unaff_r6;
  int iVar10;
  uint unaff_r10;
  short *unaff_r11;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  bool bVar14;
  bool bVar15;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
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
  int in_stack_00000084;
  int in_stack_00000088;
  int iStack0000008c;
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
  
code_r0x0c01f104:
  iStack0000008c = param_4;
  uVar2 = FUN_0c01e174(param_1,param_2,param_3);
  param_3 = unaff_r6;
LAB_0c01f112:
  do {
    uVar3 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,param_3,iStack0000008c);
    psVar11 = unaff_r11;
LAB_0c01f136:
    while( true ) {
      bVar15 = SBORROW4(in_stack_00000044,param_3 * 8);
      iVar9 = in_stack_00000044 + param_3 * -8;
      bVar14 = in_stack_00000044 == param_3 * 8;
      in_stack_00000170 = 0;
      *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar2;
      *(undefined1 *)(in_stack_00000064 + -1) = uVar3;
      in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
      piVar7 = in_stack_00000050 + 1;
      unaff_r10 = unaff_r10 + in_stack_0000004c + *in_stack_00000050;
      if (in_stack_00000074 <= in_stack_0000006c) {
        *in_stack_00000754 = in_stack_00000160;
        return;
      }
      iVar8 = in_stack_0000006c + 1;
      in_stack_00000144 = in_stack_0000006c;
      unaff_r11 = psVar11 + 1;
      param_3 = (int)*psVar11 << (unaff_r4 & 0xff);
      param_2 = param_3 * 2;
      if (in_stack_0000071c == 0) {
        in_stack_00000034 = 0;
      }
      else {
        in_stack_00000034 = in_stack_0000071c + param_2;
      }
      param_3 = ((int)*unaff_r11 << (unaff_r4 & 0xff)) - param_3;
      in_stack_0000004c = miwear_bluetooth(in_stack_00000748);
      if (in_stack_00000054 != in_stack_0000006c) {
        unaff_r10 = unaff_r10 - in_stack_0000004c;
      }
      iVar5 = in_stack_00000740 - in_stack_0000004c;
      in_stack_00000158 = iVar5 + -1;
      if (in_stack_0000006c < in_stack_00000750) {
        uVar12 = in_stack_00000750 - in_stack_0000006c;
        if (2 < (int)uVar12) {
          uVar12 = 3;
        }
        iVar6 = LZCOUNT(-uVar12 & uVar12);
        if ((int)unaff_r10 < 0) {
          iVar6 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar6 & 0xff)) *
                        (ulonglong)*(uint *)((uVar12 >> (0x20U - iVar6 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar12 <= -unaff_r10 - uVar12 * iVar6) {
            iVar6 = iVar6 + 1;
          }
          iVar6 = -iVar6;
        }
        else {
          iVar6 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar6 & 0xff)) *
                        (ulonglong)*(uint *)((uVar12 >> (0x20U - iVar6 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar12 <= unaff_r10 - uVar12 * iVar6) {
            iVar6 = iVar6 + 1;
          }
        }
        if (iVar6 + *piVar7 <= iVar5) {
          iVar5 = iVar6 + *piVar7;
        }
        in_stack_00000044 = UnsignedSaturate(iVar5,0xe);
        UnsignedDoesSaturate(iVar5,0xe);
      }
      else {
        in_stack_00000044 = 0;
      }
      if ((in_stack_00000058 != 0) &&
         ((int)*in_stack_00000078 << (unaff_r4 & 0xff) <=
          ((int)*psVar11 << (unaff_r4 & 0xff)) - param_3)) {
        if (bVar14 || iVar9 < 0 != bVar15) {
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
        param_2 = in_stack_00000030;
        if (in_stack_0000071c != 0) {
          in_stack_00000034 = in_stack_00000030;
        }
      }
      param_4 = in_stack_00000044 >> 1;
      in_stack_00000050 = piVar7;
      if ((in_stack_00000028 != 0) &&
         (((in_stack_00000730 != 3 || (1 < in_stack_00000038)) || (in_stack_00000150 < 0)))) break;
      if (in_stack_00000734 == 0) {
        if (in_stack_00000034 == 0) goto code_r0x0c01fc02;
      }
      else {
        if (in_stack_00000738 != in_stack_0000006c) {
          if (in_stack_0000002c != in_stack_0000006c) {
            iStack0000008c = param_4;
            uVar2 = FUN_0c01e174(&stack0x00000138,param_2,param_3);
            in_stack_0000006c = iVar8;
            goto LAB_0c01f112;
          }
          param_1 = &stack0x00000138;
          unaff_r6 = param_3;
          in_stack_0000006c = iVar8;
          goto code_r0x0c01f104;
        }
joined_r0x0c01fc10:
        if ((in_stack_00000058 != 0) &&
           (0 < ((int)*psVar11 << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
          iVar9 = 0;
          psVar4 = (short *)(in_stack_00000030 + -2);
          psVar13 = (short *)(in_stack_00000070 + -2);
          do {
            psVar4 = psVar4 + 1;
            psVar13 = psVar13 + 1;
            iVar9 = iVar9 + 1;
            *psVar4 = (short)((int)*psVar4 + (int)*psVar13 >> 1);
          } while (iVar9 < ((int)*psVar11 << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
        if (in_stack_00000034 == 0) goto code_r0x0c01fc02;
        in_stack_00000168 = 0;
        in_stack_00000734 = in_stack_00000168;
      }
LAB_0c01f4a0:
      in_stack_00000168 = in_stack_00000734;
      uVar2 = FUN_0c01e744(&stack0x00000138,param_2,in_stack_00000034,param_3);
      in_stack_00000734 = 0;
      psVar11 = unaff_r11;
      in_stack_0000006c = iVar8;
      uVar3 = uVar2;
    }
    uVar12 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
             in_stack_0000003c) - param_3;
    iVar5 = in_stack_0000003c + (uVar12 & ~((int)uVar12 >> 0x1f));
    psVar4 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
    iVar9 = in_stack_00000028;
    do {
      iVar6 = iVar9;
      psVar4 = psVar4 + -1;
      iVar9 = iVar6 + -1;
    } while (iVar5 < (int)*psVar4 << (unaff_r4 & 0xff));
    psVar4 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
    iVar1 = in_stack_00000028 + -1;
    do {
      iVar10 = iVar1;
      psVar4 = psVar4 + 1;
      iVar1 = iVar10 + 1;
    } while ((int)*psVar4 << (unaff_r4 & 0xff) < iVar5 + param_3);
    if (in_stack_00000040 == 1) {
      iVar9 = iVar9 + in_stack_00000720;
      do {
        iVar9 = iVar9 + 1;
      } while ((int)(~in_stack_00000720 + iVar9) < iVar10);
    }
    else {
      iStack0000008c = iVar6 * 2;
      do {
        bVar14 = iVar9 < iVar10;
        iVar9 = iVar9 + 1;
      } while (bVar14);
    }
    if (in_stack_00000734 == 0) {
      if (in_stack_00000034 != 0) goto LAB_0c01f4a0;
code_r0x0c01fc02:
      uVar2 = FUN_0c01e174(&stack0x00000138,param_2,param_3,in_stack_00000044);
      in_stack_00000734 = 0;
      psVar11 = unaff_r11;
      in_stack_0000006c = iVar8;
      uVar3 = uVar2;
      goto LAB_0c01f136;
    }
    if (in_stack_00000738 == in_stack_0000006c) goto joined_r0x0c01fc10;
    if (in_stack_0000002c == in_stack_0000006c) {
      iStack0000008c = param_4;
      uVar2 = FUN_0c01e174(&stack0x00000138,param_2,param_3);
      in_stack_0000006c = iVar8;
    }
    else {
      iStack0000008c = param_4;
      uVar2 = FUN_0c01e174(&stack0x00000138,param_2,param_3);
      in_stack_0000006c = iVar8;
    }
  } while( true );
}


