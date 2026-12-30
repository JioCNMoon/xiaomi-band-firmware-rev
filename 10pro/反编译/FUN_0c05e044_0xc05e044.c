// FUN_0c05e044 @ 0xc05e044  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c05df9e) */
/* WARNING: Removing unreachable block (ram,0x0c05e7a6) */
/* WARNING: Removing unreachable block (ram,0x0c05dfa8) */
/* WARNING: Removing unreachable block (ram,0x0c05dfc0) */
/* WARNING: Removing unreachable block (ram,0x0c05e724) */
/* WARNING: Removing unreachable block (ram,0x0c05dc66) */
/* WARNING: Removing unreachable block (ram,0x0c05e56e) */
/* WARNING: Removing unreachable block (ram,0x0c05e7b0) */
/* WARNING: Removing unreachable block (ram,0x0c05e57c) */
/* WARNING: Removing unreachable block (ram,0x0c05e7c0) */
/* WARNING: Removing unreachable block (ram,0x0c05e7ce) */
/* WARNING: Removing unreachable block (ram,0x0c05e7ec) */
/* WARNING: Removing unreachable block (ram,0x0c05e7f0) */
/* WARNING: Removing unreachable block (ram,0x0c05e584) */
/* WARNING: Removing unreachable block (ram,0x0c05e7f4) */
/* WARNING: Removing unreachable block (ram,0x0c05e800) */
/* WARNING: Removing unreachable block (ram,0x0c05dc70) */
/* WARNING: Removing unreachable block (ram,0x0c05e000) */
/* WARNING: Removing unreachable block (ram,0x0c05dc7e) */
/* WARNING: Removing unreachable block (ram,0x0c05dcae) */

void FUN_0c05e044(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r6;
  int iVar7;
  uint unaff_r10;
  short *unaff_r11;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000014;
  undefined4 in_stack_00000024;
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
  int in_stack_00000074;
  short *in_stack_00000078;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  int in_stack_00000144;
  int in_stack_00000150;
  int in_stack_00000158;
  undefined4 in_stack_00000160;
  undefined4 in_stack_00000168;
  undefined4 in_stack_00000170;
  int in_stack_00000718;
  int in_stack_0000071c;
  uint in_stack_00000720;
  int in_stack_00000730;
  int in_stack_00000740;
  undefined4 in_stack_00000748;
  int in_stack_00000750;
  undefined4 *in_stack_00000754;
  
code_r0x0c05e044:
  uStack00000014 = in_stack_00000024;
  iStack00000004 = in_stack_00000038;
  iStack00000000 = in_stack_00000044;
  uVar1 = FUN_0c05d2e0(&stack0x00000138,param_2,in_stack_00000034,unaff_r6);
  psVar2 = unaff_r11;
  do {
    bVar10 = SBORROW4(in_stack_00000044,unaff_r6 * 8);
    iVar6 = in_stack_00000044 + unaff_r6 * -8;
    bVar9 = in_stack_00000044 == unaff_r6 * 8;
    in_stack_00000170 = 0;
    *(undefined1 *)((in_stack_00000064 - in_stack_00000084) + in_stack_00000088) = uVar1;
    *(undefined1 *)(in_stack_00000064 + -1) = uVar1;
    in_stack_00000064 = in_stack_00000040 + in_stack_00000064;
    piVar5 = in_stack_00000050 + 1;
    unaff_r10 = unaff_r10 + in_stack_0000004c + *in_stack_00000050;
    if (in_stack_00000074 <= in_stack_0000006c) {
      *in_stack_00000754 = in_stack_00000160;
      return;
    }
    in_stack_00000144 = in_stack_0000006c;
    unaff_r11 = psVar2 + 1;
    iVar4 = (int)*psVar2 << (unaff_r4 & 0xff);
    param_2 = iVar4 * 2;
    if (in_stack_0000071c == 0) {
      in_stack_00000034 = 0;
    }
    else {
      in_stack_00000034 = in_stack_0000071c + param_2;
    }
    unaff_r6 = ((int)*unaff_r11 << (unaff_r4 & 0xff)) - iVar4;
    in_stack_0000004c = FUN_0c058774(in_stack_00000748);
    if (in_stack_00000054 != in_stack_0000006c) {
      unaff_r10 = unaff_r10 - in_stack_0000004c;
    }
    iVar4 = in_stack_00000740 - in_stack_0000004c;
    in_stack_00000158 = iVar4 + -1;
    if (in_stack_0000006c < in_stack_00000750) {
      uVar8 = in_stack_00000750 - in_stack_0000006c;
      if (2 < (int)uVar8) {
        uVar8 = 3;
      }
      iVar3 = LZCOUNT(-uVar8 & uVar8);
      if ((int)unaff_r10 < 0) {
        iVar3 = (int)((ulonglong)(-unaff_r10 >> (0x1fU - iVar3 & 0xff)) *
                      (ulonglong)*(uint *)((uVar8 >> (0x20U - iVar3 & 0xff)) * 4 + 0x3c07d1b8) >>
                     0x20);
        if (uVar8 <= -unaff_r10 - uVar8 * iVar3) {
          iVar3 = iVar3 + 1;
        }
        iVar3 = -iVar3;
      }
      else {
        iVar3 = (int)((ulonglong)(unaff_r10 >> (0x1fU - iVar3 & 0xff)) *
                      (ulonglong)*(uint *)((uVar8 >> (0x20U - iVar3 & 0xff)) * 4 + 0x3c07d1b8) >>
                     0x20);
        if (uVar8 <= unaff_r10 - uVar8 * iVar3) {
          iVar3 = iVar3 + 1;
        }
      }
      if (iVar3 + *piVar5 <= iVar4) {
        iVar4 = iVar3 + *piVar5;
      }
      in_stack_00000044 = UnsignedSaturate(iVar4,0xe);
      UnsignedDoesSaturate(iVar4,0xe);
    }
    else {
      in_stack_00000044 = 0;
    }
    if ((in_stack_00000058 != 0) &&
       ((int)*in_stack_00000078 << (unaff_r4 & 0xff) <=
        ((int)*psVar2 << (unaff_r4 & 0xff)) - unaff_r6)) {
      if (bVar9 || iVar6 < 0 != bVar10) {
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
    in_stack_00000050 = piVar5;
    if ((in_stack_00000028 == 0) ||
       (((in_stack_00000730 == 3 && (in_stack_00000038 < 2)) && (-1 < in_stack_00000150)))) {
      if (in_stack_00000034 != 0) break;
      iStack00000004 = 0;
    }
    else {
      uVar8 = (((int)*(short *)(in_stack_00000060 + in_stack_00000028 * 2) << (unaff_r4 & 0xff)) -
              in_stack_0000003c) - unaff_r6;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      iVar4 = in_stack_0000003c + uVar8;
      psVar2 = (short *)(in_stack_00000060 + in_stack_00000028 * 2);
      iVar6 = in_stack_00000028;
      do {
        psVar2 = psVar2 + -1;
        iVar6 = iVar6 + -1;
      } while (iVar4 < (int)*psVar2 << (unaff_r4 & 0xff));
      psVar2 = (short *)(in_stack_00000028 * 2 + -2 + in_stack_00000060);
      iVar3 = in_stack_00000028 + -1;
      do {
        iVar7 = iVar3;
        psVar2 = psVar2 + 1;
        iVar3 = iVar7 + 1;
      } while ((int)*psVar2 << (unaff_r4 & 0xff) < iVar4 + unaff_r6);
      if (in_stack_00000040 == 1) {
        iVar6 = iVar6 + in_stack_00000720;
        do {
          iVar6 = iVar6 + 1;
        } while ((int)(~in_stack_00000720 + iVar6) < iVar7);
      }
      else {
        do {
          bVar9 = iVar6 < iVar7;
          iVar6 = iVar6 + 1;
        } while (bVar9);
      }
      if (in_stack_00000034 != 0) break;
      iStack00000004 = in_stack_00000030 + uVar8 * 2;
    }
    uStack00000014 = in_stack_00000024;
    iStack00000000 = in_stack_00000038;
    uVar1 = FUN_0c05cd10(&stack0x00000138,param_2,unaff_r6,in_stack_00000044);
    psVar2 = unaff_r11;
    in_stack_0000006c = in_stack_0000006c + 1;
  } while( true );
  in_stack_00000168 = 0;
  in_stack_0000006c = in_stack_0000006c + 1;
  goto code_r0x0c05e044;
}


