// FUN_0c787ad8 @ 0xc787ad8  (thumb)

void FUN_0c787ad8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    render_text_create();
  }
  FUN_0c130d20(6,0x2cc85f48,0x2cda1670,0x48,param_1);
  iVar1 = FUN_0c789464();
  if (iVar1 != 0) {
    _wearinput_lyra_service_offline(iVar1 + 0x1810);
    for (piVar2 = *(int **)(iVar1 + 0x1800); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[1])(param_1);
    }
    AlgoHIGHLVL(iVar1 + 0x1810);
    FUN_0c7890b0(param_1);
    *(char *)(iVar1 + 0x180c) = (char)param_1;
  }
  return;
}


