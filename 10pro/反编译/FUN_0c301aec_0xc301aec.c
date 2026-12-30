// FUN_0c301aec @ 0xc301aec  (thumb)

void FUN_0c301aec(int *param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  undefined2 unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_1[2] = unaff_r8;
    *(undefined2 *)(param_1 + 3) = unaff_r9;
    iVar1 = *(int *)(unaff_r5 + 0x1c);
    *param_1 = iVar1;
    param_1[1] = unaff_r10;
    *(int **)(iVar1 + 4) = param_1;
    *(int **)(unaff_r5 + 0x1c) = param_1;
  }
  else {
    FUN_0c300c84();
  }
  FUN_0c300614();
  FUN_0c2f8a28(6);
  FUN_0c144f08(0x20104754);
  aod_alarm_cb();
  return;
}


