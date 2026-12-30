// FUN_0c01f06e @ 0xc01f06e  (thumb)

void FUN_0c01f06e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint unaff_r4;
  uint uVar11;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  uint unaff_r10;
  short *unaff_r11;
  short *psVar14;
  short *psVar15;
  bool bVar16;
  bool bVar17;
  int iStack00000000;
  int iStack00000004;
  int iStack00000010;
  undefined4 uStack00000014;
  uint uStack00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000024;
  int iStack00000028;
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
  byte *pbVar10;
  
  iVar7 = in_stack_0000006c;
  do {
    in_stack_0000006c = iVar7;
    iStack00000028 = param_3;
    iVar7 = in_stack_0000006c;
    if (param_4 == 0) {
      iStack00000028 = unaff_r7;
    }
LAB_0c01f076:
    do {
      in_stack_0000006c = iVar7;
      psVar14 = unaff_r11;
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
      if ((iStack00000028 == 0) ||
         (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < iStack00000150)))) {
        uStack00000018 = in_stack_0000007c;
        if (in_stack_00000734 == 0) {
          if (in_stack_00000034 != 0) goto LAB_0c01f488;
        }
        else {
          if (in_stack_00000738 != unaff_r7) {
            uVar11 = in_stack_0000007c;
            if (in_stack_0000002c == unaff_r7) {
              uStack0000001c = in_stack_00000048;
              uStack00000014 = in_stack_00000024;
              iStack00000004 = 0;
              iStack00000000 = in_stack_00000038;
              iStack00000010 = 0x7fff;
              uVar1 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
              iStack00000004 = 0;
            }
            else {
              uStack0000001c = in_stack_00000048;
              uStack00000014 = in_stack_00000024;
              iStack00000010 = 0x7fff;
              iStack00000004 = 0;
              iStack00000000 = in_stack_00000038;
              uVar1 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
              iStack00000004 = 0;
            }
            goto LAB_0c01f112;
          }
          uVar8 = 0xffffffff;
joined_r0x0c01f9dc:
          if ((in_stack_00000058 != 0) &&
             (0 < ((int)psVar14[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c)) {
            iVar12 = 0;
            psVar3 = (short *)(in_stack_00000030 + -2);
            psVar15 = (short *)(in_stack_00000070 + -2);
            do {
              psVar3 = psVar3 + 1;
              psVar15 = psVar15 + 1;
              iVar12 = iVar12 + 1;
              *psVar3 = (short)((int)*psVar3 + (int)*psVar15 >> 1);
            } while (iVar12 < ((int)psVar14[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c);
          }
          if (in_stack_00000034 != 0) {
            in_stack_00000168 = 0;
            in_stack_00000734 = in_stack_00000168;
            if (uVar8 != 0xffffffff) goto LAB_0c01f5ae;
LAB_0c01f488:
            in_stack_00000168 = in_stack_00000734;
            if (in_stack_0000002c != unaff_r7) goto LAB_0c01f490;
LAB_0c01f5bc:
            iStack00000010 = 0;
            goto LAB_0c01f4a0;
          }
          if (uVar8 != 0xffffffff) goto LAB_0c01f9ee;
        }
code_r0x0c01fc02:
        uStack0000001c = in_stack_00000048;
        uStack00000014 = in_stack_00000024;
        iStack00000000 = in_stack_00000038;
        iStack00000010 = 0x7fff;
        uVar1 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6,in_stack_00000044);
        in_stack_00000734 = 0;
        uVar2 = uVar1;
      }
      else {
        uVar8 = (((int)*(short *)(in_stack_00000060 + iStack00000028 * 2) << (unaff_r4 & 0xff)) -
                in_stack_0000003c) - unaff_r6;
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        psVar3 = (short *)(in_stack_00000060 + iStack00000028 * 2);
        iVar12 = iStack00000028;
        do {
          iVar5 = iVar12;
          psVar3 = psVar3 + -1;
          iVar12 = iVar5 + -1;
        } while ((int)(in_stack_0000003c + uVar8) < (int)*psVar3 << (unaff_r4 & 0xff));
        psVar3 = (short *)(iStack00000028 * 2 + -2 + in_stack_00000060);
        iVar4 = iStack00000028 + -1;
        do {
          iVar13 = iVar4;
          psVar3 = psVar3 + 1;
          iVar4 = iVar13 + 1;
        } while ((int)*psVar3 << (unaff_r4 & 0xff) < (int)(in_stack_0000003c + uVar8 + unaff_r6));
        if (in_stack_00000040 == 1) {
          uVar11 = 0;
          uStack00000018 = 0;
          pbVar10 = (byte *)(iVar12 + in_stack_00000720);
          do {
            pbVar9 = pbVar10 + 1;
            uStack00000018 = uStack00000018 | *pbVar10;
            uVar11 = uVar11 | *pbVar10;
            pbVar10 = pbVar9;
          } while ((int)(pbVar9 + ~in_stack_00000720) < iVar13);
        }
        else {
          uVar11 = 0;
          iVar5 = in_stack_00000720 + iVar5 * 2;
          uStack00000018 = 0;
          do {
            uStack00000018 = uStack00000018 | *(byte *)(iVar5 + -2);
            uVar11 = uVar11 | *(byte *)(iVar5 + -1);
            iVar5 = iVar5 + 2;
            bVar16 = iVar12 < iVar13;
            iVar12 = iVar12 + 1;
          } while (bVar16);
        }
        if (in_stack_00000734 == 0) {
          uStack00000018 = uStack00000018 | uVar11;
          if (in_stack_00000034 == 0) {
LAB_0c01f9ee:
            iStack00000004 = in_stack_00000030 + uVar8 * 2;
            goto code_r0x0c01fc02;
          }
LAB_0c01f5ae:
          in_stack_00000168 = in_stack_00000734;
          if (in_stack_0000002c == unaff_r7) goto LAB_0c01f5bc;
LAB_0c01f490:
          iStack00000010 =
               in_stack_00000030 + (((int)psVar14[-1] << (unaff_r4 & 0xff)) - in_stack_0000003c) * 2
          ;
LAB_0c01f4a0:
          uStack0000001c = in_stack_00000048;
          uStack00000014 = in_stack_00000024;
          iStack00000004 = in_stack_00000038;
          iStack00000000 = in_stack_00000044;
          uVar1 = FUN_0c01e744(&stack0x00000138,iVar7,in_stack_00000034,unaff_r6);
          in_stack_00000734 = 0;
          uVar2 = uVar1;
        }
        else {
          if (in_stack_00000738 == unaff_r7) {
            uStack00000018 = uStack00000018 | uVar11;
            goto joined_r0x0c01f9dc;
          }
          iStack00000004 = in_stack_00000030 + uVar8 * 2;
          if (in_stack_0000002c == unaff_r7) {
            uStack0000001c = in_stack_00000048;
            uStack00000014 = in_stack_00000024;
            iStack00000000 = in_stack_00000038;
            iStack00000010 = 0x7fff;
            uVar1 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
            iStack00000004 = in_stack_00000070 + uVar8 * 2;
          }
          else {
            uStack0000001c = in_stack_00000048;
            uStack00000014 = in_stack_00000024;
            iStack00000010 = 0x7fff;
            iStack00000000 = in_stack_00000038;
            uVar1 = FUN_0c01e174(&stack0x00000138,iVar7,unaff_r6);
            iStack00000004 = in_stack_00000070 + uVar8 * 2;
          }
LAB_0c01f112:
          uStack0000001c = in_stack_00000048;
          uStack00000014 = in_stack_00000024;
          iStack00000000 = in_stack_00000038;
          iStack00000010 = 0x7fff;
          uStack00000018 = uVar11;
          uVar2 = FUN_0c01e174(&stack0x00000138,in_stack_00000034,unaff_r6,in_stack_00000044 >> 1);
        }
      }
      bVar17 = SBORROW4(in_stack_00000044,unaff_r6 * 8);
      iVar12 = in_stack_00000044 + unaff_r6 * -8;
      bVar16 = in_stack_00000044 == unaff_r6 * 8;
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
      unaff_r11 = psVar14 + 1;
      iVar5 = (int)*psVar14 << (unaff_r4 & 0xff);
      unaff_r8 = iVar5 * 2;
      if (in_stack_0000071c == 0) {
        in_stack_00000034 = 0;
      }
      else {
        in_stack_00000034 = in_stack_0000071c + unaff_r8;
      }
      unaff_r6 = ((int)*unaff_r11 << (unaff_r4 & 0xff)) - iVar5;
      in_stack_0000004c = miwear_bluetooth(in_stack_00000748);
      if (in_stack_00000054 != in_stack_0000006c) {
        unaff_r10 = unaff_r10 - in_stack_0000004c;
      }
      iVar5 = in_stack_00000740 - in_stack_0000004c;
      in_stack_00000158 = iVar5 + -1;
      if (in_stack_0000006c < in_stack_00000750) {
        uVar8 = in_stack_00000750 - in_stack_0000006c;
        if (2 < (int)uVar8) {
          uVar8 = 3;
        }
        iVar4 = LZCOUNT(-uVar8 & uVar8);
        if ((int)unaff_r10 < 0) {
          iVar4 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                        (ulonglong)*(uint *)((uVar8 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar8 <= -unaff_r10 - uVar8 * iVar4) {
            iVar4 = iVar4 + 1;
          }
          iVar4 = -iVar4;
        }
        else {
          iVar4 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar4 & 0xff)) *
                        (ulonglong)*(uint *)((uVar8 >> (0x20U - iVar4 & 0xff)) * 4 + 0x3c0288f8) >>
                       0x20);
          if (uVar8 <= unaff_r10 - uVar8 * iVar4) {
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
      unaff_r7 = in_stack_0000006c;
      in_stack_00000050 = piVar6;
    } while ((in_stack_00000058 == 0) ||
            (((int)*psVar14 << (unaff_r4 & 0xff)) - unaff_r6 <
             (int)*in_stack_00000078 << (unaff_r4 & 0xff)));
    param_3 = iStack00000028;
    param_4 = iStack00000028;
  } while (bVar16 || iVar12 < 0 != bVar17);
  iStack00000028 = in_stack_0000006c;
  goto LAB_0c01f076;
}


