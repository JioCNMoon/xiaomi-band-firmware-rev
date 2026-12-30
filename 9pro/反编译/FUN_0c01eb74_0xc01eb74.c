// FUN_0c01eb74 @ 0xc01eb74  (thumb)

uint FUN_0c01eb74(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  short *psVar9;
  int iVar10;
  uint uVar11;
  int unaff_r7;
  uint uVar12;
  int unaff_r10;
  int iVar13;
  short *psVar14;
  uint uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  int iStack00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_0000007c;
  undefined4 in_stack_00000084;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  
  uStack0000001c = in_stack_00000094;
  uStack00000000 = in_stack_0000007c;
  uStack00000010 = in_stack_00000024;
  iStack00000018 = in_stack_00000090 >> (in_stack_0000007c & 0xff);
  uStack00000008 = in_stack_00000084;
  uStack00000014 = 0;
  uStack0000000c = 0;
  uStack00000004 = 0;
  uVar5 = FUN_0c01e174();
  if (*(int *)(unaff_r7 + 4) != 0) {
    iVar6 = 0;
    iVar7 = iVar6;
    if (0 < unaff_r5) {
      psVar8 = (short *)(unaff_r4 + -2);
      psVar9 = (short *)(unaff_r10 + -2);
      psVar14 = psVar8 + unaff_r5;
      iVar6 = 0;
      do {
        psVar8 = psVar8 + 1;
        sVar3 = *psVar8;
        psVar9 = psVar9 + 1;
        iVar7 = (int)sVar3 * (int)sVar3 + iVar7;
        iVar6 = (int)sVar3 * (int)*psVar9 + iVar6;
      } while (psVar14 != psVar8);
    }
    iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)(short)in_stack_00000028) >> 0x10);
    sVar3 = (short)(in_stack_00000028 >> 1);
    iVar7 = iVar7 + (int)sVar3 * (int)sVar3;
    iVar13 = iVar7 + iVar6 * 4;
    iVar7 = iVar7 + iVar6 * -4;
    if ((iVar13 < 0x27525) || (iVar7 < 0x27525)) {
      func_0x0c034bec();
      if ((in_stack_0000002c != 0) && (0 < unaff_r5)) {
LAB_0c01ea9c:
        psVar8 = (short *)(unaff_r4 + -2);
        psVar9 = psVar8 + unaff_r5;
        do {
          psVar8 = psVar8 + 1;
          *psVar8 = -*psVar8;
        } while (psVar9 != psVar8);
        return unaff_r6 | uVar5;
      }
    }
    else {
      iVar10 = 0x1f - LZCOUNT(iVar7) >> 1;
      sVar3 = bes_io_direction(iVar7 >> ((iVar10 + -7) * 2 & 0xffU));
      iVar6 = 0x1f - LZCOUNT(iVar13) >> 1;
      sVar4 = bes_io_direction(iVar13 >> ((iVar6 + -7) * 2 & 0xffU));
      if (0 < unaff_r5) {
        psVar9 = (short *)(unaff_r10 + -2);
        psVar14 = psVar9 + unaff_r5;
        uVar11 = iVar10 + 1;
        uVar12 = iVar6 + 1;
        psVar8 = (short *)(unaff_r4 + -2);
        do {
          psVar8 = psVar8 + 1;
          sVar1 = *psVar8;
          psVar9 = psVar9 + 1;
          sVar2 = (short)((uint)(((int)(short)in_stack_00000028 * (int)*psVar9 + 0x4000) * 2) >>
                         0x10);
          *psVar9 = (short)((int)sVar3 * (int)(short)(sVar2 - sVar1) + ((1 << (uVar11 & 0xff)) >> 1)
                           >> ((int)(short)uVar11 & 0xffU));
          *psVar8 = (short)((int)sVar4 * (int)(short)(sVar2 + sVar1) + ((1 << (uVar12 & 0xff)) >> 1)
                           >> ((int)(short)uVar12 & 0xffU));
        } while (psVar14 != psVar9);
        if (in_stack_0000002c != 0) goto LAB_0c01ea9c;
      }
    }
  }
  return unaff_r6 | uVar5;
}


