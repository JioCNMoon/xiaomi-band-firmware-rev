// temp_reminder_create @ 0xc1740e0  (thumb)

void temp_reminder_create
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c152346(param_3,param_4,0x29);
  puVar1 = (undefined4 *)uVar2;
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c14b15c(param_1,(int)((ulonglong)uVar2 >> 0x20),*puVar1,puVar1[1],param_5);
    func_0x0c14b15c(param_1,extraout_r1,puVar1[2],puVar1[3],param_5);
  }
  return;
}


