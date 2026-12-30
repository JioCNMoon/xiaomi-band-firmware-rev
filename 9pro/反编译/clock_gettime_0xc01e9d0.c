// clock_gettime @ 0xc01e9d0  (thumb)

undefined4 clock_gettime(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  short *unaff_r4;
  short *psVar3;
  int unaff_r5;
  int unaff_r7;
  short sVar4;
  int unaff_r8;
  short sVar5;
  short *unaff_r10;
  int unaff_r11;
  short *psVar6;
  char in_ZR;
  short in_stack_00000024;
  short in_stack_00000028;
  int in_stack_0000002c;
  
  psVar3 = unaff_r4;
  psVar6 = unaff_r10;
  if (in_ZR == '\0') {
    if (unaff_r11 == 0x4000) {
      sVar4 = 1;
      sVar5 = -1;
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - param_3;
      psVar3 = unaff_r10;
      psVar6 = unaff_r4;
    }
    else {
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - (param_3 + 8);
      if (0x2000 < unaff_r11) {
        psVar3 = unaff_r10;
        psVar6 = unaff_r4;
      }
      if (unaff_r8 == 0) {
        sVar4 = hynitron_worker();
        sVar5 = sVar4 * 2 + -1;
        sVar4 = sVar4 * -2 + 1;
      }
      else {
        uVar1 = (ushort)((int)*psVar6 * (int)psVar3[1] - (int)psVar6[1] * (int)*psVar3 >> 0x1e) & 2;
        sVar5 = uVar1 - 1;
        sVar4 = 1 - uVar1;
        FUN_0c01c5b8();
      }
    }
  }
  else {
    sVar4 = 1;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) - param_3;
    sVar5 = -1;
  }
  uVar2 = FUN_0c01e174();
  *psVar3 = psVar6[1] * sVar5;
  psVar3[1] = *psVar6 * sVar4;
  if (*(int *)(unaff_r7 + 4) != 0) {
    *unaff_r10 = (short)((int)in_stack_00000028 * (int)*unaff_r10 >> 0xf);
    unaff_r10[1] = (short)((int)in_stack_00000028 * (int)unaff_r10[1] >> 0xf);
    sVar5 = (short)((int)in_stack_00000024 * (int)*unaff_r4 >> 0xf);
    *unaff_r4 = sVar5;
    unaff_r4[1] = (short)((int)in_stack_00000024 * (int)unaff_r4[1] >> 0xf);
    sVar4 = *unaff_r10;
    *unaff_r10 = sVar4 - sVar5;
    *unaff_r4 = sVar4 + *unaff_r4;
    sVar4 = unaff_r10[1];
    unaff_r10[1] = sVar4 - unaff_r4[1];
    unaff_r4[1] = sVar4 + unaff_r4[1];
    if ((*(int *)(unaff_r7 + 4) != 0) && (in_stack_0000002c != 0)) {
      psVar3 = unaff_r4 + -1;
      psVar6 = psVar3 + unaff_r5;
      do {
        psVar3 = psVar3 + 1;
        *psVar3 = -*psVar3;
      } while (psVar6 != psVar3);
      return uVar2;
    }
  }
  return uVar2;
}


