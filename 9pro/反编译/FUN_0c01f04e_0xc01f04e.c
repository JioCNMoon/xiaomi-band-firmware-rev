// FUN_0c01f04e @ 0xc01f04e  (thumb)

void FUN_0c01f04e(void)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int in_r3;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  uint unaff_r10;
  short *unaff_r11;
  int iVar14;
  short *psVar15;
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
  int in_stack_00000144;
  int iStack00000150;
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
  byte *pbVar11;
  
  do {
    iVar7 = in_stack_00000028;
    if ((((in_r3 != 0) &&
         ((int)*in_stack_00000078 << (unaff_r4 & 0xff) <=
          ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - unaff_r6)) &&
        (iVar7 = unaff_r7, unaff_r5 == 0)) && (iVar7 = in_stack_00000028, in_stack_00000028 == 0)) {
      iVar7 = unaff_r7;
    }
    in_stack_00000028 = iVar7;
    in_stack_00000068 = in_stack_00000068 + 1;
    iStack00000150 = *in_stack_00000068;
    if (unaff_r7 < *(int *)(in_stack_0000005c + 0xc)) {
      iVar7 = in_stack_00000718 + unaff_r8;
    }
    else {
      in_stack_00000024 = 0;
      iVar7 = in_stack_00000030;
      if (in_stack_0000071c != 0) {
        in_stack_00000034 = in_stack_00000030;
      }
    }
    if ((in_stack_0000002c == unaff_r7) && (in_stack_00000080 == 0)) {
      in_stack_00000024 = 0;
    }
    iStack00000004 = in_stack_00000034;
    if ((in_stack_00000028 == 0) ||
       (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < iStack00000150)))) {
      uStack00000018 = in_stack_0000007c;
      if (in_stack_00000734 == 0) {
        if (in_stack_00000034 != 0) goto LAB_0c01f488;
      }
      else {
        if (in_stack_00000738 != unaff_r7) {
          uVar12 = in_stack_0000007c;
          if (in_stack_0000002c == unaff_r7) {
            uStack0000001c = in_stack_00000048;
            uStack00000014 = in_stack_00000024;
            iStack00000004 = 0;
            iStack00000000 = in_stack_00000038;
            iStack00000010 = 0x7fff;
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
            iStack00000004 = 0;
          }
          else {
            uStack0000001c = in_stack_00000048;
            uStack00000014 = in_stack_00000024;
            iStack00000010 = 0x7fff;
            iStack00000004 = 0;
            iStack00000000 = in_stack_00000038;
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
            iStack00000004 = 0;
          }
          goto LAB_0c01f112;
        }
        uVar9 = 0xffffffff;
joined_r0x0c01f9dc:
        if ((in_stack_00000058 != 0) &&
           (0 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
          iVar6 = 0;
          psVar5 = (short *)(in_stack_00000030 + -2);
          psVar15 = (short *)(in_stack_00000070 + -2);
          do {
            psVar5 = psVar5 + 1;
            psVar15 = psVar15 + 1;
            iVar6 = iVar6 + 1;
            *psVar5 = (short)((int)*psVar5 + (int)*psVar15 >> 1);
          } while (iVar6 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
        if (in_stack_00000034 != 0) {
          in_stack_00000168 = 0;
          in_stack_00000734 = in_stack_00000168;
          if (uVar9 != 0xffffffff) goto LAB_0c01f5ae;
LAB_0c01f488:
          in_stack_00000168 = in_stack_00000734;
          if (in_stack_0000002c != unaff_r7) goto LAB_0c01f490;
LAB_0c01f5bc:
          iStack00000010 = 0;
          goto LAB_0c01f4a0;
        }
        if (uVar9 != 0xffffffff) goto LAB_0c01f9ee;
      }
code_r0x0c01fc02:
      uStack0000001c = in_stack_00000048;
      uStack00000014 = in_stack_00000024;
      iStack00000000 = in_stack_00000038;
      iStack00000010 = 0x7fff;
      uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6,in_stack_00000044);
      in_stack_00000734 = 0;
      uVar4 = uVar3;
    }
    else {
      uVar9 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
              in_stack_0000003c) - unaff_r6;
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      psVar5 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
      iVar6 = in_stack_00000028;
      do {
        iVar14 = iVar6;
        psVar5 = psVar5 + -1;
        iVar6 = iVar14 + -1;
      } while ((int)(in_stack_0000003c + uVar9) < (int)*psVar5 << (unaff_r4 & 0xff));
      psVar5 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
      iVar2 = in_stack_00000028 + -1;
      do {
        iVar13 = iVar2;
        psVar5 = psVar5 + 1;
        iVar2 = iVar13 + 1;
      } while ((int)*psVar5 << (unaff_r4 & 0xff) < (int)(in_stack_0000003c + uVar9 + unaff_r6));
      if (in_stack_00000040 == 1) {
        uVar12 = 0;
        uStack00000018 = 0;
        pbVar11 = (byte *)(iVar6 + in_stack_00000720);
        do {
          pbVar10 = pbVar11 + 1;
          uStack00000018 = uStack00000018 | *pbVar11;
          uVar12 = uVar12 | *pbVar11;
          pbVar11 = pbVar10;
        } while ((int)(pbVar10 + ~in_stack_00000720) < iVar13);
      }
      else {
        uVar12 = 0;
        iVar14 = in_stack_00000720 + iVar14 * 2;
        uStack00000018 = 0;
        do {
          uStack00000018 = uStack00000018 | *(byte *)(iVar14 + -2);
          uVar12 = uVar12 | *(byte *)(iVar14 + -1);
          iVar14 = iVar14 + 2;
          bVar1 = iVar6 < iVar13;
          iVar6 = iVar6 + 1;
        } while (bVar1);
      }
      if (in_stack_00000734 == 0) {
        uStack00000018 = uStack00000018 | uVar12;
        if (in_stack_00000034 == 0) {
LAB_0c01f9ee:
          iStack00000004 = in_stack_00000030 + uVar9 * 2;
          goto code_r0x0c01fc02;
        }
LAB_0c01f5ae:
        in_stack_00000168 = in_stack_00000734;
        if (in_stack_0000002c == unaff_r7) goto LAB_0c01f5bc;
LAB_0c01f490:
        iStack00000010 =
             in_stack_00000030 + (((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c) * 2
        ;
LAB_0c01f4a0:
        uStack0000001c = in_stack_00000048;
        uStack00000014 = in_stack_00000024;
        iStack00000004 = in_stack_00000038;
        iStack00000000 = in_stack_00000044;
        uVar3 = FUN_0c01e744(&stack0x00000138,iVar7,in_stack_00000034,unaff_r6);
        in_stack_00000734 = 0;
        uVar4 = uVar3;
      }
      else {
        if (in_stack_00000738 == unaff_r7) {
          uStack00000018 = uStack00000018 | uVar12;
          goto joined_r0x0c01f9dc;
        }
        iStack00000004 = in_stack_00000030 + uVar9 * 2;
        if (in_stack_0000002c == unaff_r7) {
          uStack0000001c = in_stack_00000048;
          uStack00000014 = in_stack_00000024;
          iStack00000000 = in_stack_00000038;
          iStack00000010 = 0x7fff;
          uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
          iStack00000004 = in_stack_00000070 + uVar9 * 2;
        }
        else {
          uStack0000001c = in_stack_00000048;
          uStack00000014 = in_stack_00000024;
          iStack00000010 = 0x7fff;
          iStack00000000 = in_stack_00000038;
          uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
          iStack00000004 = in_stack_00000070 + uVar9 * 2;
        }
LAB_0c01f112:
        uStack0000001c = in_stack_00000048;
        uStack00000014 = in_stack_00000024;
        iStack00000000 = in_stack_00000038;
        iStack00000010 = 0x7fff;
        uStack00000018 = uVar12;
        uVar4 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,unaff_r6,in_stack_00000044 >> 1);
      }
    }
    in_stack_00000170 = 0;
    *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar3;
    *(undefined1 *)(in_stack_00000064 + -1) = uVar4;
    in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
    piVar8 = in_stack_00000050 + 1;
    unaff_r5 = (uint)(in_stack_00000044 != unaff_r6 * 8 &&
                     in_stack_00000044 + unaff_r6 * -8 < 0 ==
                     SBORROW4(in_stack_00000044,unaff_r6 * 8));
    unaff_r10 = unaff_r10 + in_stack_0000004c + *in_stack_00000050;
    if (in_stack_00000074 <= in_stack_0000006c) {
      *in_stack_00000754 = in_stack_00000160;
      return;
    }
    in_stack_00000144 = in_stack_0000006c;
    psVar5 = unaff_r11 + 1;
    iVar7 = (int)*unaff_r11 << (unaff_r4 & 0xff);
    unaff_r8 = iVar7 * 2;
    if (in_stack_0000071c == 0) {
      in_stack_00000034 = 0;
    }
    else {
      in_stack_00000034 = in_stack_0000071c + unaff_r8;
    }
    unaff_r6 = ((int)*psVar5 << (unaff_r4 & 0xff)) - iVar7;
    in_stack_0000004c = miwear_bluetooth(in_stack_00000748);
    if (in_stack_00000054 != in_stack_0000006c) {
      unaff_r10 = unaff_r10 - in_stack_0000004c;
    }
    iVar7 = in_stack_00000740 - in_stack_0000004c;
    in_stack_00000158 = iVar7 + -1;
    in_r3 = in_stack_00000058;
    unaff_r7 = in_stack_0000006c;
    unaff_r11 = psVar5;
    in_stack_00000050 = piVar8;
    if (in_stack_0000006c < in_stack_00000750) {
      uVar9 = in_stack_00000750 - in_stack_0000006c;
      if (2 < (int)uVar9) {
        uVar9 = 3;
      }
      iVar6 = LZCOUNT(-uVar9 & uVar9);
      if ((int)unaff_r10 < 0) {
        iVar6 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar6 & 0xff)) *
                      (ulonglong)*(uint *)((uVar9 >> (0x20U - iVar6 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar9 <= -unaff_r10 - uVar9 * iVar6) {
          iVar6 = iVar6 + 1;
        }
        iVar6 = -iVar6;
      }
      else {
        iVar6 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar6 & 0xff)) *
                      (ulonglong)*(uint *)((uVar9 >> (0x20U - iVar6 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar9 <= unaff_r10 - uVar9 * iVar6) {
          iVar6 = iVar6 + 1;
        }
      }
      if (iVar6 + *piVar8 <= iVar7) {
        iVar7 = iVar6 + *piVar8;
      }
      in_stack_00000044 = UnsignedSaturate(iVar7,0xe);
      UnsignedDoesSaturate(iVar7,0xe);
      in_stack_0000006c = in_stack_0000006c + 1;
    }
    else {
      in_stack_00000044 = 0;
      in_stack_0000006c = in_stack_0000006c + 1;
    }
  } while( true );
}


