// FUN_0c762ba4 @ 0xc762ba4  (thumb)

bool FUN_0c762ba4(undefined4 param_1,byte *param_2)

{
  int iVar1;
  
  if (*param_2 - 1 < 2) {
    return true;
  }
  iVar1 = FUN_0c763cec();
  if (((iVar1 != 10) && (iRam2010dffc != 0)) && (*(int *)(iRam2010dffc + 4) != 0)) {
    (**(code **)(*(int *)(iRam2010dffc + 4) + 0xc))();
    (**(code **)(*(int *)(iRam2010dffc + 4) + 0x6c))();
    (**(code **)(*(int *)(iRam2010dffc + 4) + 0x78))();
  }
  return 2 < *(int *)param_2 - 0x12U;
}


