// FUN_0c0838ec @ 0xc0838ec  (thumb)

void FUN_0c0838ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    pcVar2 = *(code **)(iVar1 + 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar1,param_1,param_3,pcVar2,param_4);
    }
    iVar1 = disturb_view_repeate_reflush();
    if (((iVar1 != 0) && (param_1[0x10] != 0)) && (param_1[0x11] != 0)) {
      FUN_0c0a66ec(param_1[0x10],param_1[0x11],0);
    }
  }
  return;
}


