// FUN_0c6429e0 @ 0xc6429e0  (thumb)

void FUN_0c6429e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  int *piVar3;
  
  if (((param_2 != 0) && (0 < param_3)) &&
     (piVar1 = (int *)FUN_0ca58054(param_3 * 0x10 + 4), piVar1 != (int *)0x0)) {
    pbVar2 = (byte *)(param_2 + -1);
    *piVar1 = param_3;
    piVar3 = piVar1;
    do {
      pbVar2 = pbVar2 + 1;
      piVar3[1] = (uint)*pbVar2;
      piVar3 = piVar3 + 4;
    } while (pbVar2 != (byte *)(param_2 + param_3 + -1));
    (**(code **)(*(int *)(param_1 + 0x74) + 0x10))(*(int *)(param_1 + 0x74),piVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c6429fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x74) + 0xc))();
  return;
}


