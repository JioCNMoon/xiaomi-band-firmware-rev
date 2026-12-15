// FUN_0c2941c4 @ 0xc2941c4  (thumb)

void FUN_0c2941c4(int *param_1,int param_2)

{
  int iVar1;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc5fba4);
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_0c29e2d8(iVar1 + 4);
                    /* WARNING: Could not recover jumptable at 0x0c2941f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200d3014)(iVar1);
    return;
  }
  return;
}


