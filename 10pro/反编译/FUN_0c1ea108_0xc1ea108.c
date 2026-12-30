// FUN_0c1ea108 @ 0xc1ea108  (thumb)

void FUN_0c1ea108(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint uVar6;
  
  if (param_3 != 0) {
    iVar4 = 0;
    pcVar1 = (char *)((int)unaff_r5 + 0xf);
    do {
      pcVar1 = pcVar1 + 1;
      iVar4 = iVar4 + 1;
      if (*pcVar1 == 'g') {
        param_3 = 1;
        goto LAB_0c1ea126;
      }
    } while (param_3 != iVar4);
    param_3 = 0;
  }
LAB_0c1ea126:
  *(int *)(param_1 + 0x10) = param_3;
  uVar3 = unaff_r5[1] & 0x7fffffff;
  uVar6 = uVar3;
  if (*(char *)((int)unaff_r5 + 7) < '\0') {
    if (uVar3 != 0) {
      uVar5 = 0;
      psVar2 = (short *)((int)unaff_r5 + 0xe);
      do {
        psVar2 = psVar2 + 1;
        uVar5 = uVar5 + 1;
        if (*psVar2 == 0x75) goto LAB_0c1ea156;
        uVar6 = unaff_r11;
      } while (uVar3 != uVar5);
    }
  }
  else if (uVar3 != 0) {
    uVar5 = 0;
    pcVar1 = (char *)((int)unaff_r5 + 0xf);
    do {
      pcVar1 = pcVar1 + 1;
      uVar5 = uVar5 + 1;
      if (*pcVar1 == 'u') goto LAB_0c1ea156;
      uVar6 = unaff_r11;
    } while (uVar3 != uVar5);
  }
LAB_0c1ea15a:
  *(uint *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (unaff_r8 == -1) {
    *(int *)(unaff_r6 + 0x20) = param_1;
  }
  if ((0xfffffff4 < unaff_r9) && (iVar4 = *unaff_r10, *unaff_r10 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar4 = *unaff_r5, *unaff_r5 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return;
LAB_0c1ea156:
  uVar6 = 1;
  goto LAB_0c1ea15a;
}


