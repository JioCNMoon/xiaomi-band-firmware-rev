/* intents @ 0xc1451e4 */

undefined4 intents(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  bool bVar4;
  
joined_r0x0c1451e6:
  do {
    piVar1 = param_1;
    if (param_4 == (int *)0x0) {
      while( true ) {
        do {
          param_1 = unaff_r9;
          piVar1[4] = unaff_r5;
          func_0x0c147124(piVar1 + 1);
          if (param_1 == (int *)0x0) {
            *(uint *)(unaff_r4 + 0x40) = *(uint *)(unaff_r4 + 0x40) | 0x4000;
            func_0x0c126bf4();
            return 0;
          }
          param_4 = *(int **)(unaff_r4 + 0x10);
          unaff_r9 = (int *)*param_1;
          piVar1 = param_1;
        } while (param_4 == (int *)0x0);
        if (param_4 != param_1) break;
        piVar2 = *(int **)(unaff_r4 + 0x14);
        *(int **)(unaff_r4 + 0x10) = unaff_r9;
        bVar4 = piVar2 == param_1;
        if (bVar4) {
          piVar2 = (int *)0x0;
        }
        else {
          *param_1 = unaff_r6;
        }
        if (bVar4) {
          *(int **)(unaff_r4 + 0x14) = piVar2;
        }
      }
    }
    do {
      piVar1 = param_4;
      param_4 = (int *)*piVar1;
      if (param_4 != param_1) goto joined_r0x0c1451e6;
    } while (*(int *)(unaff_r4 + 0x10) == 0);
    bVar4 = *(int **)(unaff_r4 + 0x14) == param_1;
    if (bVar4) {
      iVar3 = 0;
    }
    else {
      iVar3 = *param_1;
    }
    if (bVar4) {
      *(int **)(unaff_r4 + 0x14) = piVar1;
    }
    *piVar1 = iVar3;
    *param_1 = unaff_r6;
    param_4 = (int *)*piVar1;
  } while( true );
}

