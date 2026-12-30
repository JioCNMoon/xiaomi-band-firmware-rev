// FUN_0c380ba0 @ 0xc380ba0  (thumb)

int * FUN_0c380ba0(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)(param_2 + 4);
  piVar4 = piVar3;
  if ((int *)*piVar3 != (int *)0x0) {
    piVar2 = (int *)*piVar3;
    do {
      piVar4 = piVar2;
      if (*param_3 < piVar4[4]) {
        piVar2 = (int *)*piVar4;
        piVar3 = piVar4;
      }
      else {
        if (*param_3 <= piVar4[4]) break;
        piVar3 = piVar4 + 1;
        piVar2 = (int *)*piVar3;
      }
    } while (piVar2 != (int *)0x0);
  }
  iVar5 = *piVar3;
  bVar1 = iVar5 == 0;
  if (bVar1) {
    iVar5 = FUN_0c4916d8(0x14);
    *(undefined4 *)(iVar5 + 0x10) = *param_4;
    trial_restore_last_wf(param_2,piVar4,piVar3,iVar5);
  }
  *param_1 = iVar5;
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}


