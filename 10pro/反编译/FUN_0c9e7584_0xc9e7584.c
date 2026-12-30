// FUN_0c9e7584 @ 0xc9e7584  (thumb)

undefined4 FUN_0c9e7584(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  DITHER();
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96c4);
  iVar2 = *piVar1;
  aod_alarm_cb(*(undefined4 *)(iVar2 + 0xc));
  func_0x0ca00990(iVar2);
  return 0;
}


