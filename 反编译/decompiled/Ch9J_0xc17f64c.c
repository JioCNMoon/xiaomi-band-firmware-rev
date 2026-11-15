/* Ch9J @ 0xc17f64c */

void Ch9J(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  do {
    if (unaff_r4 == param_4) {
      if (*(int *)(unaff_r5 + 0x440) != 0) {
        bVar2 = unaff_r4 == *(int **)(unaff_r5 + 0x444);
        if (bVar2) {
          iVar1 = 0;
        }
        else {
          iVar1 = *unaff_r4;
        }
        if (bVar2) {
          *(int **)(unaff_r5 + 0x444) = param_3;
        }
        *param_3 = iVar1;
        *param_4 = param_2;
        param_4 = (int *)*param_3;
        goto joined_r0x0c17f646;
      }
    }
    else {
joined_r0x0c17f646:
      if (param_4 == (int *)0x0) {
        iVar1 = *(int *)(unaff_r5 + 0x448);
        *unaff_r4 = iVar1;
        if (iVar1 != 0) {
          *(int **)(unaff_r5 + 0x448) = unaff_r4;
          return;
        }
        *(int **)(unaff_r5 + 0x44c) = unaff_r4;
        *(int **)(unaff_r5 + 0x448) = unaff_r4;
        return;
      }
    }
    param_3 = param_4;
    param_4 = (int *)*param_3;
  } while( true );
}

