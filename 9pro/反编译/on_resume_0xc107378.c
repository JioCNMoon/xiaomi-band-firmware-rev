// on_resume @ 0xc107378  (thumb)

undefined4 on_resume(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  
  uVar3 = FUN_0c100670(param_1,1);
  iVar1 = FUN_0c0ffea4(param_1,2);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c100670(param_1,2);
  }
  uVar3 = func_0x0c488fdc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
  calendar_destroy(param_1,extraout_r1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return 1;
}


