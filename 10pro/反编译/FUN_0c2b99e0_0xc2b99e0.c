// FUN_0c2b99e0 @ 0xc2b99e0  (thumb)

void FUN_0c2b99e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  uint uVar6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
  uVar6 = (uint)*(byte *)(in_r12 + 0x29);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  iVar1 = *(int *)(*(int *)(uVar6 * 4 + 0x2ccfd148) * 4 + 0x2ccfd0f8) * (unaff_r10 - param_3) * 4;
  iVar2 = *(int *)(*(int *)(uVar6 * 4 + 0x2ccfd18c) * 4 + 0x2ccfd0f8) * (unaff_r9 - iVar5) * 8;
  iVar3 = *(int *)(*(int *)(uVar6 * 4 + 0x2ccfd104) * 4 + 0x2ccfd0f8) * (unaff_r5 - unaff_r4) * 8;
  *(int *)(in_lr + 0x18) = iVar3 * iVar3 + iVar2 * iVar2 + iVar1 * iVar1;
  if (iVar5 <= unaff_r9) {
    *(int *)(unaff_r7 + 0xc) = (unaff_r4 + param_3 * 0x20) * 2;
    *(int *)(unaff_r7 + 0x10) = param_3;
    iVar1 = 0;
    *(int *)(unaff_r7 + 8) = in_lr;
    do {
      if (*(int *)(unaff_r7 + 0x10) <= unaff_r10) {
        iVar2 = *(int *)(unaff_r11 + iVar5 * 4);
        iVar3 = iVar2 + *(int *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 0x14) = iVar5;
        do {
          if (unaff_r4 <= unaff_r5) {
            psVar4 = (short *)(iVar3 + -2);
            iVar5 = unaff_r4;
            do {
              psVar4 = psVar4 + 1;
              iVar5 = iVar5 + 1;
              if (*psVar4 != 0) {
                iVar1 = iVar1 + 1;
              }
            } while (unaff_r5 + 1 != iVar5);
          }
          iVar3 = iVar3 + 0x40;
        } while (iVar3 != iVar2 + (unaff_r4 + unaff_r10 * 0x20) * 2 + 0x40);
        iVar5 = *(int *)(unaff_r7 + 0x14);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != unaff_r9 + 1);
    *(int *)(*(int *)(unaff_r7 + 8) + 0x1c) = iVar1;
    return;
  }
  *(undefined4 *)(in_lr + 0x1c) = 0;
  return;
}


