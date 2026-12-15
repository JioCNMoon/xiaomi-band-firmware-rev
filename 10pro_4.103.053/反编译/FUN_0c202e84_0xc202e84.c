// FUN_0c202e84 @ 0xc202e84  (thumb)

void FUN_0c202e84(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2cd80838;
  iVar1 = 0x2cc774f8;
  while (iVar1 = func_0x0c597140(iVar1,param_2), iVar1 != 0) {
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c202ed2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x18))(param_1,0x2cd806f0,param_2);
      return;
    }
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c70,param_2);
  if (piVar2[3] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c202ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd8c7c);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c202ede. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1c))(param_1,0x2ccf6d78,*piVar2);
  return;
}


