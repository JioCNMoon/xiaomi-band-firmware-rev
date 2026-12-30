// FAIL_REASON_DISCONNECT @ 0xc9e8434  (thumb)

undefined4 FAIL_REASON_DISCONNECT(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8);
  if (*piVar1 == 0) {
    FUN_0c60b864(param_1,0x2ccb9704,piVar1);
  }
  FUN_0c609e7c(param_1,0x2ccb97fc,piVar1);
  return 1;
}


