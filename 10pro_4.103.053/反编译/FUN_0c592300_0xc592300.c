// FUN_0c592300 @ 0xc592300  (thumb)

void FUN_0c592300(int *param_1,undefined4 param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0ca61a5c(1,&uStack_20);
  *(undefined4 *)((int)param_1 + 0x675) = uStack_20;
  *(undefined1 *)((int)param_1 + 0x6ba) = 1;
  if ((char)param_1[0x1ac] != '\x03') {
                    /* WARNING: Could not recover jumptable at 0x0c592340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    return;
  }
  return;
}


