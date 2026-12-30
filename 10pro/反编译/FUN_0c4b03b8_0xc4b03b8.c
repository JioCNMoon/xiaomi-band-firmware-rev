// FUN_0c4b03b8 @ 0xc4b03b8  (thumb)

void FUN_0c4b03b8(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbaed7c,0x2cb7aa24,0x2cd25e04);
  piVar1 = (int *)report_screen_on_count_power_event(0xc);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_3;
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    *(int **)(param_1 + 0x3c) = piVar1;
    *piVar1 = iVar2;
    piVar1[1] = iVar3;
    piVar1[2] = iVar4;
    FUN_0c4b0304(param_2,piVar1);
    if (*piVar1 != 0x1e) {
      uRam20113490 = FUN_0c4cab24(param_1,0x200d7e64);
    }
    FUN_0c9a7288(param_2,1);
  }
  return;
}


