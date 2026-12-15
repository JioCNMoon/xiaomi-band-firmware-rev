// FUN_0c29756c @ 0xc29756c  (thumb)

undefined4 FUN_0c29756c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0x140);
  if ((piVar2 != (int *)0x0) && (-1 < (int)((uint)*(byte *)(piVar2[3] + 0x1c0) << 0x19))) {
                    /* WARNING: Could not recover jumptable at 0x0c29758c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,param_1);
    return uVar1;
  }
  return 0;
}


