// FUN_0c9e5528 @ 0xc9e5528  (thumb)

undefined4 FUN_0c9e5528(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[5];
    if (*(char *)((int)piVar2 + 0x21) == '\0') {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      aod_alarm_cb();
      if ((int *)piVar2[0xb] == piVar2 + 10) {
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        BGRX8888(piVar2 + 2,piVar2[9]);
      }
    }
    else {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    return 0;
  }
  return 0xffffffea;
}


