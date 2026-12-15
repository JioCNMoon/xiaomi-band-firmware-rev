// FUN_0c294004 @ 0xc294004  (thumb)

void FUN_0c294004(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc76404);
  }
  puVar1 = (undefined4 *)param_1[2];
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *puVar1 = 0;
  FUN_0c29e2f4(puVar1 + 1);
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c294044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
    return;
  }
  return;
}


