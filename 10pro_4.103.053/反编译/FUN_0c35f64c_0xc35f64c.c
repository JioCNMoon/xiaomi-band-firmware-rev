// FUN_0c35f64c @ 0xc35f64c  (thumb)

void FUN_0c35f64c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 8) = 0x405;
  uVar2 = uRam2cbfece0;
  uVar1 = uRam2cbfecdc;
  *(undefined1 *)((int)param_1 + 0x22) = 2;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}


