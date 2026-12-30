// FUN_0c2b80a8 @ 0xc2b80a8  (thumb)

void FUN_0c2b80a8(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r9;
  char in_CY;
  
  do {
    if (in_CY == '\0') {
      unaff_r4[4] = unaff_r5 * param_1;
      FUN_0c2b87b8();
      unaff_r4[10] = 1;
    }
    else {
      unaff_r4[4] = param_4;
    }
    iVar1 = FUN_0c2b7efc();
    *unaff_r4 = iVar1;
    iVar1 = *(int *)(unaff_r9 + 0x50);
    unaff_r4[7] = unaff_r6;
    unaff_r4[5] = iVar1;
    unaff_r4[6] = unaff_r6;
    unaff_r4[9] = unaff_r6;
    unaff_r4 = (int *)unaff_r4[0xb];
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        for (piVar2 = *(int **)(unaff_r9 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xb])
        {
          if (*piVar2 == 0) {
            if (unaff_r5 < (piVar2[1] - 1U) / (uint)piVar2[3] + 1) {
              piVar2[4] = unaff_r5 * piVar2[3];
              FUN_0c2b87b8();
              piVar2[10] = 1;
            }
            else {
              piVar2[4] = piVar2[1];
            }
            iVar1 = FUN_0c2b7e78();
            *piVar2 = iVar1;
            iVar1 = *(int *)(unaff_r9 + 0x50);
            piVar2[7] = 0;
            piVar2[5] = iVar1;
            piVar2[6] = 0;
            piVar2[9] = 0;
          }
        }
        return;
      }
      if (*unaff_r4 == 0) break;
      unaff_r4 = (int *)unaff_r4[0xb];
    }
    param_1 = unaff_r4[3];
    param_4 = unaff_r4[1];
    in_CY = (param_4 - 1U) / param_1 + 1 <= unaff_r5;
  } while( true );
}


