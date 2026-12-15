// FUN_0c297192 @ 0xc297192  (thumb)

void FUN_0c297192(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  
  do {
    piVar1 = param_4;
    param_4 = (int *)piVar1[1];
    if (param_4 == (int *)0x0) break;
  } while ((*(byte *)(param_4 + 5) & 1) == 0);
                    /* WARNING: Could not recover jumptable at 0x0c2971b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
  return;
}


