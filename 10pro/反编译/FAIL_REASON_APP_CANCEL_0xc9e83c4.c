// FAIL_REASON_APP_CANCEL @ 0xc9e83c4  (thumb)

undefined4 FAIL_REASON_APP_CANCEL(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8);
  if (*piVar1 != 0) {
    func_0x0ca011d0();
    return 0;
  }
  FUN_0c60b864(param_1,0x2ccb9704);
  func_0x0ca011d0(*piVar1);
  return 0;
}


