// FUN_0c3627a4 @ 0xc3627a4  (thumb)

void FUN_0c3627a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar4 = piVar1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != (int *)0x0) {
    piVar4 = piVar2;
    if (param_2 < piVar2[4]) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    else {
      if (param_2 <= piVar2[4]) break;
      piVar1 = piVar2 + 1;
      piVar2 = (int *)*piVar1;
    }
  }
  if (*piVar1 == 0) {
    iVar3 = FUN_0c4916d8(0x20);
    if (iVar3 != -0x10) {
      *(int *)(iVar3 + 0x10) = param_2;
      *(undefined4 *)(iVar3 + 0x18) = param_3;
      *(undefined4 *)(iVar3 + 0x1c) = param_4;
    }
    trial_restore_last_wf(param_1 + 0x18,piVar4,piVar1,iVar3);
  }
  return;
}


