// FUN_0c01f00a @ 0xc01f00a  (thumb)

void FUN_0c01f00a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint unaff_r4;
  uint unaff_r5;
  int iVar8;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  uint unaff_r10;
  short *unaff_r11;
  uint uVar10;
  short *psVar11;
  char in_ZR;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int iStack00000034;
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
    iStack00000034 = param_3;
    if (in_ZR == '\0') {
      iStack00000034 = param_3 + unaff_r8;
    }
    param_4 = ((int)*unaff_r11 << (unaff_r4 & 0xff)) - param_4;
    iVar5 = miwear_bluetooth(in_stack_00000748);
    if (in_stack_00000054 != unaff_r7) {
      unaff_r10 = unaff_r10 - iVar5;
    }
    iVar7 = in_stack_00000740 - iVar5;
    in_stack_00000158 = iVar7 + -1;
    if (unaff_r7 < in_stack_00000750) {
      uVar10 = in_stack_00000750 - unaff_r7;
      if (2 < (int)uVar10) {
        uVar10 = 3;
      }
      iVar8 = LZCOUNT(-uVar10 & uVar10);
      if ((int)unaff_r10 < 0) {
        iVar8 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar8 & 0xff)) *
                      (ulonglong)*(uint *)((uVar10 >> (0x20U - iVar8 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar10 <= -unaff_r10 - uVar10 * iVar8) {
          iVar8 = iVar8 + 1;
        }
        iVar8 = -iVar8;
      }
      else {
        iVar8 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar8 & 0xff)) *
                      (ulonglong)*(uint *)((uVar10 >> (0x20U - iVar8 & 0xff)) * 4 + 0x3c0288f8) >>
                     0x20);
        if (uVar10 <= unaff_r10 - uVar10 * iVar8) {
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
          ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - param_4)) && (iVar7 = unaff_r7, unaff_r5 == 0)
        ) && (iVar7 = in_stack_00000028, in_stack_00000028 == 0)) {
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
        iStack00000034 = in_stack_00000030;
      }
    }
    if ((in_stack_00000028 == 0) ||
       (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < in_stack_00000150)))) {
      if (in_stack_00000734 == 0) {
        if (iStack00000034 != 0) goto LAB_0c01f4a0;
      }
      else {
        if (in_stack_00000738 != unaff_r7) {
          if (in_stack_0000002c == unaff_r7) {
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,param_4);
          }
          else {
            uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,param_4);
          }
          goto LAB_0c01f112;
        }
        uVar10 = 0xffffffff;
joined_r0x0c01f9dc:
        if ((in_stack_00000058 != 0) &&
           (0 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
          iVar8 = 0;
          psVar6 = (short *)(in_stack_00000030 + -2);
          psVar11 = (short *)(in_stack_00000070 + -2);
          do {
            psVar6 = psVar6 + 1;
            psVar11 = psVar11 + 1;
            iVar8 = iVar8 + 1;
            *psVar6 = (short)((int)*psVar6 + (int)*psVar11 >> 1);
          } while (iVar8 < ((int)unaff_r11[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c);
        }
        if (iStack00000034 != 0) {
          in_stack_00000168 = 0;
          in_stack_00000734 = in_stack_00000168;
LAB_0c01f4a0:
          in_stack_00000168 = in_stack_00000734;
          uVar3 = FUN_0c01e744(&stack0x00000138,iVar7,iStack00000034,param_4);
          in_stack_00000734 = 0;
          uVar4 = uVar3;
          goto LAB_0c01f136;
        }
        if (uVar10 != 0xffffffff) goto LAB_0c01f9ee;
      }
code_r0x0c01fc02:
      uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,param_4,iStack00000044);
      in_stack_00000734 = 0;
      uVar4 = uVar3;
    }
    else {
      uVar10 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
               in_stack_0000003c) - param_4;
      uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
      psVar6 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
      iVar8 = in_stack_00000028;
      do {
        psVar6 = psVar6 + -1;
        iVar8 = iVar8 + -1;
      } while ((int)(in_stack_0000003c + uVar10) < (int)*psVar6 << (unaff_r4 & 0xff));
      psVar6 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
      iVar2 = in_stack_00000028 + -1;
      do {
        iVar9 = iVar2;
        psVar6 = psVar6 + 1;
        iVar2 = iVar9 + 1;
      } while ((int)*psVar6 << (unaff_r4 & 0xff) < (int)(in_stack_0000003c + uVar10 + param_4));
      if (in_stack_00000040 == 1) {
        iVar8 = iVar8 + in_stack_00000720;
        do {
          iVar8 = iVar8 + 1;
        } while ((int)(~in_stack_00000720 + iVar8) < iVar9);
      }
      else {
        do {
          bVar1 = iVar8 < iVar9;
          iVar8 = iVar8 + 1;
        } while (bVar1);
      }
      if (in_stack_00000734 == 0) {
        if (iStack00000034 != 0) goto LAB_0c01f4a0;
LAB_0c01f9ee:
        iStack00000034 = in_stack_00000030 + uVar10 * 2;
        goto code_r0x0c01fc02;
      }
      if (in_stack_00000738 == unaff_r7) goto joined_r0x0c01f9dc;
      if (in_stack_0000002c == unaff_r7) {
        uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,param_4);
      }
      else {
        uVar3 = FUN_0c01e174(&stack0x00000138,iVar7,param_4);
      }
LAB_0c01f112:
      uVar4 = FUN_0c01e174(&stack0x00000138,iStack00000034,param_4,iStack00000044 >> 1);
    }
LAB_0c01f136:
    in_stack_00000170 = 0;
    *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar3;
    *(undefined1 *)(in_stack_00000064 + -1) = uVar4;
    in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
    unaff_r5 = (uint)(iStack00000044 != param_4 * 8 &&
                     iStack00000044 + param_4 * -8 < 0 == SBORROW4(iStack00000044,param_4 * 8));
    unaff_r10 = unaff_r10 + iVar5 + *in_stack_00000050;
    if (in_stack_00000074 <= in_stack_0000006c) {
      *in_stack_00000754 = in_stack_00000160;
      return;
    }
    in_stack_00000144 = in_stack_0000006c;
    param_4 = (int)*unaff_r11 << (unaff_r4 & 0xff);
    unaff_r8 = param_4 << 1;
    in_ZR = in_stack_0000071c == 0;
    param_3 = in_stack_0000071c;
    unaff_r7 = in_stack_0000006c;
    unaff_r11 = unaff_r11 + 1;
    in_stack_00000050 = in_stack_00000050 + 1;
    in_stack_0000006c = in_stack_0000006c + 1;
  } while( true );
}


