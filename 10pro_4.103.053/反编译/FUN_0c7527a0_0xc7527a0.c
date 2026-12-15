// FUN_0c7527a0 @ 0xc7527a0  (thumb)

undefined4 FUN_0c7527a0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 8) != 'K') {
    return 0;
  }
  if (cRam2010d33d != '\0') {
    if (((iRam2010d340 != 0) && (cRam2010d33d = '\0', *(int *)(iRam2010d340 + 4) != 0)) &&
       (*(char *)(iRam2010d340 + 0x1c) == '\0')) {
      *(undefined1 *)(iRam2010d340 + 0x1c) = 1;
      func_0x0c5972e8();
      FUN_0c751c80(*(undefined4 *)(iRam2010d340 + 4));
      *(undefined1 *)(iRam2010d340 + 0x1c) = 0;
    }
    return 1;
  }
  if (((iRam2010d340 != 0) && (*(int *)(iRam2010d340 + 8) != 0)) &&
     (*(int *)(iRam2010d340 + 0xc) != 0)) {
    (**(code **)(*(int *)(iRam2010d340 + 8) + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d340 + 0xc));
    if (iVar1 != 0) {
      FUN_0c752118(0);
      return 1;
    }
  }
  return 0;
}


