/* JFCFPF @ 0xc0a82f8 */

void JFCFPF(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  int iVar2;
  
  iVar1 = param_1;
  do {
    *(int *)(iVar1 + -4) = in_lr + (unaff_r11 >> 10);
    iVar3 = unaff_r5[1] + (in_r12 >> 10);
    iVar2 = iVar1;
    iVar4 = unaff_r4;
    while( true ) {
      iVar1 = iVar2 + 8;
      *(int *)(iVar4 + 4) = iVar3;
      unaff_r4 = iVar4 + 8;
      if (iVar1 == unaff_r6) {
        return;
      }
      iVar3 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar4 + 0xc);
      in_lr = *unaff_r5;
      if (unaff_r8 == 0x100) break;
      iVar4 = unaff_r4;
      if (unaff_r10 == 0) {
        *(int *)(iVar2 + 4) = ((param_1 * iVar3 - iVar5 * param_3) * 0x100 >> 0x12) + in_lr;
        iVar3 = unaff_r5[1] + (unaff_r8 * (iVar5 * param_1 + param_3 * iVar3) >> 0x12);
        iVar2 = iVar1;
      }
      else {
        *(int *)(iVar2 + 4) = in_lr + (iVar3 * 0x100 * param_1 - iVar5 * unaff_r8 * param_3 >> 0x12)
        ;
        iVar3 = unaff_r5[1] + (iVar5 * unaff_r8 * param_1 + iVar3 * 0x100 * param_3 >> 0x12);
        iVar2 = iVar1;
      }
    }
    unaff_r11 = param_1 * iVar3 - iVar5 * param_3;
    in_r12 = iVar5 * param_1 + param_3 * iVar3;
  } while( true );
}

