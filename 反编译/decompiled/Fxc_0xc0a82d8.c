/* Fxc @ 0xc0a82d8 */

void Fxc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar4;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  do {
    *(int *)(param_1 + -4) = param_2 + in_lr;
    iVar2 = unaff_r5[1] + (unaff_r8 * in_r12 >> 0x12);
    iVar1 = param_1;
    iVar3 = unaff_r4;
    while( true ) {
      while( true ) {
        param_1 = iVar1 + 8;
        *(int *)(iVar3 + 4) = iVar2;
        unaff_r4 = iVar3 + 8;
        if (param_1 == unaff_r6) {
          return;
        }
        iVar2 = *(int *)(iVar1 + 4);
        iVar4 = *(int *)(iVar3 + 0xc);
        in_lr = *unaff_r5;
        iVar3 = unaff_r4;
        if (unaff_r8 != 0x100) break;
        *(int *)(iVar1 + 4) = in_lr + (param_4 * iVar2 - iVar4 * param_3 >> 10);
        iVar2 = unaff_r5[1] + (iVar4 * param_4 + param_3 * iVar2 >> 10);
        iVar1 = param_1;
      }
      if (unaff_r10 == 0) break;
      *(int *)(iVar1 + 4) = in_lr + (iVar2 * 0x100 * param_4 - iVar4 * unaff_r8 * param_3 >> 0x12);
      iVar2 = unaff_r5[1] + (iVar4 * unaff_r8 * param_4 + iVar2 * 0x100 * param_3 >> 0x12);
      iVar1 = param_1;
    }
    in_r12 = iVar4 * param_4 + param_3 * iVar2;
    param_2 = (param_4 * iVar2 - iVar4 * param_3) * 0x100 >> 0x12;
  } while( true );
}

