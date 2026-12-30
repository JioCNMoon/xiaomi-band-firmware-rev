// FUN_0c843b64 @ 0xc843b64  (thumb)

void FUN_0c843b64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_210 [512];
  
  uVar1 = FUN_0c12a8bc(auStack_210,0x200,0x2cca3590,0x2cca3580,param_2);
  uVar2 = report_hr_data(param_1,auStack_210,uVar1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  Roller(param_1,uVar1,(int)uVar2,uVar1);
  return;
}


