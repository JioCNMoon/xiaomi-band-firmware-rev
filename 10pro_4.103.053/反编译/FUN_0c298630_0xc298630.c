// FUN_0c298630 @ 0xc298630  (thumb)

void FUN_0c298630(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc5fba4);
  }
  if (iVar1 != 0) {
    FUN_0c29856c(param_1[2],param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0c29865c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(iVar1);
  return;
}


