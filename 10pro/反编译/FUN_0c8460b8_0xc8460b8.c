// FUN_0c8460b8 @ 0xc8460b8  (thumb)

void FUN_0c8460b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_210 [512];
  
  uVar1 = FUN_0c12a8bc(auStack_210,0x200,0x2cca3590,param_2,param_3);
  uVar2 = report_hr_data(param_1,auStack_210,uVar1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  Roller(param_1,uVar1,(int)uVar2,uVar1);
  return;
}


