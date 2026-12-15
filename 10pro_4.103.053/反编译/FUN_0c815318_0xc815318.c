// FUN_0c815318 @ 0xc815318  (thumb)

void FUN_0c815318(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  FUN_0ca4ef40(6,0,0x2ccadd10,0x2ccc1534,0x2ccadd38,uVar1);
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_0ca4ef40(6,0,0x2ccadd48,0x2ccc1534,0x2ccadd38,uVar1);
  }
  *(undefined1 *)((int)param_1 + 0x2f) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c815358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x44))(param_1,param_1[5]);
  return;
}


