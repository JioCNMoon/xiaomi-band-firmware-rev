// clock_settime @ 0xc01f016  (thumb)

void clock_settime(void)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  int iVar8;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  int iVar10;
  uint unaff_r10;
  short *unaff_r11;
  uint uVar11;
  short *psVar12;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int iStack00000044;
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
  
  do {
    in_r3 = (unaff_r6 << (unaff_r4 & 0xff)) - in_r3;
    iVar5 = miwear_bluetooth(in_stack_00000748);
    if (in_stack_00000054 != unaff_r7) {
      unaff_r10 = unaff_r10 - iVar5;
    }
    iVar7 = in_stack_00000740 - iVar5;
    in_stack_00000158 = iVar7 + -1;
    if (unaff_r7 < in_stack_00000750) {
      uVar11 = in_stack_00000750 - unaff_r7;
      if (2 < (int)uVar11) {
        uVar11 = 3;
      }
      iVar8 = LZCOUNT(-uVar11 & uVar11);
      if ((int)unaff_r10 < 0) {
        iVar8 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar8 & 0xff)) *
                      (ulonglong)*(uint *)((uVar11 >> (0x20U - iVar8 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar11 <= -unaff_r10 - uVar11 * iVar8) {
          iVar8 = iVar8 + 1;
        }
        iVar8 = -iVar8;
      }
      else {
        iVar8 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar8 & 0xff)) *
                      (ulonglong)*(uint *)((uVar11 >> (0x20U - iVar8 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar11 <= unaff_r10 - uVar11 * iVar8) {
          iVar8 = iVar8 + 1;
        }
      }
      if (iVar8 + *in_stack_00000050 <= iVar7) {
        iVar7 = iVar8 + *in_stack_00000050;
      }
      iStack00000044 = UnsignedSaturate(iVar7,0xe);
      UnsignedDoesSaturate(iVar7,0xe);
    }
    else {
      iStack00000044 = 0;
    }
    iVar7 = in_stack_00000028;
    if ((((in_stack_00000058 != 0) &&
         ((int)*in_stack_00000078 << (unaff_r4 & 0xff) <=
          ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_r3)) && (iVar7 = unaff_r7, unaff_r5 == 0))
       && (iVar7 = in_stack_00000028, in_stack_00000028 == 0)) {
      iVar7 = unaff_r7;
    }
    in_stack_00000028 = iVar7;
    in_stack_00000068 = in_stack_00000068 + 1;
    in_stack_00000150 = *in_stack_00000068;
    if (unaff_r7 < *(int *)(in_stack_0000005c + 0xc)) {
      iVar7 = in_stack_00000718 + unaff_r8;
    }
    else {
      iVar7 = in_stack_00000030;
      if (in_stack_0000071c != 0) {
        in_stack_00000034 = in_stack_00000030;
      }
    }
    if ((in_stack_00000028 == 0) ||
       (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < in_stack_00000150)))) {
      if (in_stack_00000734 == 0) goto joined_r0x0c01f47a;
      if (in_stack_00000738 == unaff_r7) goto joined_r0x0c01f9dc;
      if (in_stack_0000002c == unaff_r7) {
        uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,in_r3);
      }
      else {
        uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,in_r3);
      }
LAB_0c01f112:
      uVar4 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,in_r3,iStack00000044 >> 1);
    }
    else {
      uVar11 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
               in_stack_0000003c) - in_r3;
      iVar9 = in_stack_0000003c + (uVar11 & ~((int)uVar11 >> 0x1f));
      psVar6 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
      iVar8 = in_stack_00000028;
      do {
        psVar6 = psVar6 + -1;
        iVar8 = iVar8 + -1;
      } while (iVar9 < (int)*psVar6 << (unaff_r4 & 0xff));
      psVar6 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
      iVar2 = in_stack_00000028 + -1;
      do {
        iVar10 = iVar2;
        psVar6 = psVar6 + 1;
        iVar2 = iVar10 + 1;
      } while ((int)*psVar6 << (unaff_r4 & 0xff) < iVar9 + in_r3);
      if (in_stack_00000040 == 1) {
        iVar8 = iVar8 + in_stack_00000720;
        do {
          iVar8 = iVar8 + 1;
        } while ((int)(~in_stack_00000720 + iVar8) < iVar10);
      }
      else {
        do {
          bVar1 = iVar8 < iVar10;
          iVar8 = iVar8 + 1;
        } while (bVar1);
      }
      if (in_stack_00000734 == 0) {
joined_r0x0c01f47a:
        if (in_stack_00000034 != 0) {
LAB_0c01f4a0:
          in_stack_00000168 = in_stack_00000734;
          uVar3 = FUN_0c01e744(&stack0x00000138,iVar7,in_stack_00000034,in_r3);
          in_stack_00000734 = 0;
          uVar4 = uVar3;
          goto LAB_0c01f136;
        }
      }
      else {
        if (in_stack_00000738 != unaff_r7) {
          if (in_stack_0000002c == unaff_r7) {
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,in_r3);
          }
          else {
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,in_r3);
          }
          goto LAB_0c01f112;
        }
joined_r0x0c01f9dc:
        if ((in_stack_00000058 != 0) &&
           (0 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
          iVar8 = 0;
          psVar6 = (short *)(in_stack_00000030 + -2);
          psVar12 = (short *)(in_stack_00000070 + -2);
          do {
            psVar6 = psVar6 + 1;
            psVar12 = psVar12 + 1;
            iVar8 = iVar8 + 1;
            *psVar6 = (short)((int)*psVar6 + (int)*psVar12 >> 1);
          } while (iVar8 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
        if (in_stack_00000034 != 0) {
          in_stack_00000168 = 0;
          in_stack_00000734 = in_stack_00000168;
          goto LAB_0c01f4a0;
        }
      }
      uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,in_r3,iStack00000044);
      in_stack_00000734 = 0;
      uVar4 = uVar3;
    }
LAB_0c01f136:
    in_stack_00000170 = 0;
    *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar3;
    *(undefined1 *)(in_stack_00000064 + -1) = uVar4;
    in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
    unaff_r5 = (uint)(iStack00000044 != in_r3 * 8 &&
                     iStack00000044 + in_r3 * -8 < 0 == SBORROW4(iStack00000044,in_r3 * 8));
    unaff_r10 = unaff_r10 + iVar5 + *in_stack_00000050;
    if (in_stack_00000074 <= in_stack_0000006c) {
      *in_stack_00000754 = in_stack_00000160;
      return;
    }
    in_stack_00000144 = in_stack_0000006c;
    in_r3 = (int)*unaff_r11 << (unaff_r4 & 0xff);
    unaff_r8 = in_r3 * 2;
    if (in_stack_0000071c == 0) {
      in_stack_00000034 = 0;
    }
    else {
      in_stack_00000034 = in_stack_0000071c + unaff_r8;
    }
    unaff_r6 = (int)unaff_r11[1];
    unaff_r7 = in_stack_0000006c;
    unaff_r11 = unaff_r11 + 1;
    in_stack_00000050 = in_stack_00000050 + 1;
    in_stack_0000006c = in_stack_0000006c + 1;
  } while( true );
}


