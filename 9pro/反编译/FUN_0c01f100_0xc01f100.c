// FUN_0c01f100 @ 0xc01f100  (thumb)

void FUN_0c01f100(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint unaff_r4;
  int iVar8;
  int unaff_r6;
  int iVar9;
  uint unaff_r10;
  short *unaff_r11;
  short *psVar10;
  uint uVar11;
  short *psVar12;
  bool bVar13;
  bool bVar14;
  int iStack00000010;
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
  
code_r0x0c01f100:
  iStack00000010 = param_3;
  iStack0000008c = param_4;
  uVar1 = FUN_0c01e174(param_1,param_2,unaff_r6);
LAB_0c01f112:
  do {
    iStack00000010 = 0x7fff;
    uVar2 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,unaff_r6,iStack0000008c);
    psVar10 = unaff_r11;
LAB_0c01f136:
    while( true ) {
      bVar14 = SBORROW4(in_stack_00000044,unaff_r6 * 8);
      iVar8 = in_stack_00000044 + unaff_r6 * -8;
      bVar13 = in_stack_00000044 == unaff_r6 * 8;
      in_stack_00000170 = 0;
      *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar1;
      *(undefined1 *)(in_stack_00000064 + -1) = uVar2;
      in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
      piVar6 = in_stack_00000050 + 1;
      unaff_r10 = unaff_r10 + in_stack_0000004c + *in_stack_00000050;
      if (in_stack_00000074 <= in_stack_0000006c) {
        *in_stack_00000754 = in_stack_00000160;
        return;
      }
      iVar7 = in_stack_0000006c + 1;
      in_stack_00000144 = in_stack_0000006c;
      unaff_r11 = psVar10 + 1;
      iVar5 = (int)*psVar10 << (unaff_r4 & 0xff);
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
        uVar11 = in_stack_00000750 - in_stack_0000006c;
        if (2 < (int)uVar11) {
          uVar11 = 3;
        }
        iVar4 = LZCOUNT(-uVar11 & uVar11);
        if ((int)unaff_r10 < 0) {
          iVar4 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                        (ulonglong)*(uint *)((uVar11 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar11 <= -unaff_r10 - uVar11 * iVar4) {
            iVar4 = iVar4 + 1;
          }
          iVar4 = -iVar4;
        }
        else {
          iVar4 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                        (ulonglong)*(uint *)((uVar11 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar11 <= unaff_r10 - uVar11 * iVar4) {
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
          ((int)*psVar10 << (unaff_r4 & 0xff)) - unaff_r6)) {
        if (bVar13 || iVar8 < 0 != bVar14) {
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
      in_stack_00000050 = piVar6;
      if ((in_stack_00000028 != 0) &&
         (((in_stack_00000730 != 3 || (1 < in_stack_00000038)) || (in_stack_00000150 < 0)))) break;
      if (in_stack_00000734 == 0) {
        if (in_stack_00000034 != 0) goto LAB_0c01f488;
      }
      else {
        if (in_stack_00000738 != in_stack_0000006c) {
          if (in_stack_0000002c == in_stack_0000006c) {
            param_1 = &stack0x00000138;
            param_3 = 0x7fff;
            in_stack_0000006c = iVar7;
            goto code_r0x0c01f100;
          }
          iStack00000010 = 0x7fff;
          iStack0000008c = param_4;
          uVar1 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
          in_stack_0000006c = iVar7;
          goto LAB_0c01f112;
        }
        uVar11 = 0xffffffff;
joined_r0x0c01fc10:
        if ((in_stack_00000058 != 0) &&
           (0 < ((int)*psVar10 << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
          iVar8 = 0;
          psVar3 = (short *)(in_stack_00000030 + -2);
          psVar12 = (short *)(in_stack_00000070 + -2);
          do {
            psVar3 = psVar3 + 1;
            psVar12 = psVar12 + 1;
            iVar8 = iVar8 + 1;
            *psVar3 = (short)((int)*psVar3 + (int)*psVar12 >> 1);
          } while (iVar8 < ((int)*psVar10 << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
        if (in_stack_00000034 != 0) {
          in_stack_00000168 = 0;
          in_stack_00000734 = in_stack_00000168;
          if (uVar11 != 0xffffffff) goto LAB_0c01f5ae;
LAB_0c01f488:
          in_stack_00000168 = in_stack_00000734;
          if (in_stack_0000002c == in_stack_0000006c) goto LAB_0c01f5bc;
          goto LAB_0c01f490;
        }
      }
code_r0x0c01fc02:
      iStack00000010 = 0x7fff;
      uVar1 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6,in_stack_00000044);
      in_stack_00000734 = 0;
      psVar10 = unaff_r11;
      in_stack_0000006c = iVar7;
      uVar2 = uVar1;
    }
    uVar11 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
             in_stack_0000003c) - unaff_r6;
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
    psVar3 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
    iVar8 = in_stack_00000028;
    do {
      iVar5 = iVar8;
      psVar3 = psVar3 + -1;
      iVar8 = iVar5 + -1;
    } while ((int)(in_stack_0000003c + uVar11) < (int)*psVar3 << (unaff_r4 & 0xff));
    psVar3 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
    iVar4 = in_stack_00000028 + -1;
    do {
      iVar9 = iVar4;
      psVar3 = psVar3 + 1;
      iVar4 = iVar9 + 1;
    } while ((int)*psVar3 << (unaff_r4 & 0xff) < (int)(in_stack_0000003c + uVar11 + unaff_r6));
    if (in_stack_00000040 == 1) {
      iVar8 = iVar8 + in_stack_00000720;
      do {
        iVar8 = iVar8 + 1;
      } while ((int)(~in_stack_00000720 + iVar8) < iVar9);
    }
    else {
      iStack0000008c = iVar5 * 2;
      do {
        bVar13 = iVar8 < iVar9;
        iVar8 = iVar8 + 1;
      } while (bVar13);
    }
    if (in_stack_00000734 == 0) {
      if (in_stack_00000034 == 0) goto code_r0x0c01fc02;
LAB_0c01f5ae:
      in_stack_00000168 = in_stack_00000734;
      if (in_stack_0000002c == in_stack_0000006c) {
LAB_0c01f5bc:
        iStack00000010 = 0;
      }
      else {
LAB_0c01f490:
        iStack00000010 =
             in_stack_00000030 + (((int)*psVar10 << (unaff_r4 & 0xff)) - in_stack_0000003c) * 2;
      }
      uVar1 = FUN_0c01e744(&stack0x00000138,param_2,in_stack_00000034,unaff_r6);
      in_stack_00000734 = 0;
      psVar10 = unaff_r11;
      in_stack_0000006c = iVar7;
      uVar2 = uVar1;
      goto LAB_0c01f136;
    }
    if (in_stack_00000738 == in_stack_0000006c) goto joined_r0x0c01fc10;
    if (in_stack_0000002c == in_stack_0000006c) {
      iStack00000010 = 0x7fff;
      iStack0000008c = param_4;
      uVar1 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
      in_stack_0000006c = iVar7;
    }
    else {
      iStack00000010 = 0x7fff;
      iStack0000008c = param_4;
      uVar1 = FUN_0c01e174(&stack0x00000138,param_2,unaff_r6);
      in_stack_0000006c = iVar7;
    }
  } while( true );
}


