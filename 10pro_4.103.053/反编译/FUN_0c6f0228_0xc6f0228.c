// FUN_0c6f0228 @ 0xc6f0228  (thumb)

void FUN_0c6f0228(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)func_0x0c597308(param_2);
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6f0280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))(*(int *)(param_1 + 0x68),param_2);
        return;
      }
      iVar2 = FUN_0c8a2eb0(*puVar1,puVar1[1]);
      if (iVar2 == 0) break;
      puVar1 = (undefined4 *)func_0x0c597628(param_2,puVar1);
    }
    FUN_0ca4ef40(6,0,0x2cc764f4,0x2cc0608c,0x2cdd4768);
  }
  return;
}


