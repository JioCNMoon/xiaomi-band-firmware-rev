// FUN_0c297154 @ 0xc297154  (thumb)

undefined4 FUN_0c297154(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((int)((uint)*(byte *)(piVar1 + 5) << 0x1f) < 0) break;
    piVar1 = (int *)piVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x0c29717c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
  return uVar2;
}


