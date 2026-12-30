// FUN_0c01eb66 @ 0xc01eb66  (thumb)

undefined4 FUN_0c01eb66(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  short *unaff_r4;
  int unaff_r5;
  short *unaff_r6;
  int unaff_r7;
  short unaff_r8;
  short unaff_r9;
  short *unaff_r10;
  short *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  short in_stack_00000024;
  short in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000094;
  
  uStack0000001c = in_stack_00000094;
  uStack00000018 = in_stack_00000030;
  uStack0000000c = in_stack_00000088;
  uStack00000008 = in_stack_00000084;
  uStack00000000 = in_stack_0000007c;
  uStack00000014 = in_stack_0000008c;
  uStack00000004 = in_stack_00000080;
  uStack00000010 = 0x7fff;
  uVar3 = FUN_0c01e174();
  *unaff_r6 = unaff_r11[1] * unaff_r9;
  unaff_r6[1] = *unaff_r11 * unaff_r8;
  if (*(int *)(unaff_r7 + 4) != 0) {
    *unaff_r10 = (short)((int)in_stack_00000028 * (int)*unaff_r10 >> 0xf);
    unaff_r10[1] = (short)((int)in_stack_00000028 * (int)unaff_r10[1] >> 0xf);
    sVar2 = (short)((int)in_stack_00000024 * (int)*unaff_r4 >> 0xf);
    *unaff_r4 = sVar2;
    unaff_r4[1] = (short)((int)in_stack_00000024 * (int)unaff_r4[1] >> 0xf);
    sVar1 = *unaff_r10;
    *unaff_r10 = sVar1 - sVar2;
    *unaff_r4 = sVar1 + *unaff_r4;
    sVar1 = unaff_r10[1];
    unaff_r10[1] = sVar1 - unaff_r4[1];
    unaff_r4[1] = sVar1 + unaff_r4[1];
    if ((*(int *)(unaff_r7 + 4) != 0) && (in_stack_0000002c != 0)) {
      psVar5 = unaff_r4 + -1;
      psVar4 = psVar5 + unaff_r5;
      do {
        psVar5 = psVar5 + 1;
        *psVar5 = -*psVar5;
      } while (psVar4 != psVar5);
      return uVar3;
    }
  }
  return uVar3;
}


