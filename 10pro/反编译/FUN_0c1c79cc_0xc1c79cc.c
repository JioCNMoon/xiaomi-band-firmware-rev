// FUN_0c1c79cc @ 0xc1c79cc  (thumb)

undefined8 FUN_0c1c79cc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 unaff_r5;
  int unaff_r6;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))();
      }
    }
    param_1 = (undefined4 *)0x0;
    uVar1 = 6;
  }
  else {
    uVar1 = 0xfffffff9;
    *param_1 = 1;
    param_1[1] = 1;
    *(undefined1 *)(param_1 + 4) = unaff_r5;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
  }
  return CONCAT44(uVar1,param_1);
}


