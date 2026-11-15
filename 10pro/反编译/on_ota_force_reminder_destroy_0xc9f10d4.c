// on_ota_force_reminder_destroy @ 0xc9f10d4  (FUN_0c3a2658)

undefined4 *
on_ota_force_reminder_destroy
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  func_0x0c6090bc(param_1,0xfffffffe,param_3,param_4,param_4);
  func_0x0c609f5c(param_1,0x2ccbaf58);
  puVar1 = (undefined4 *)func_0x0c60b0b0(param_1,4,1);
  *puVar1 = 0;
  uVar2 = func_0x0c79ee74();
  *puVar1 = uVar2;
  func_0x0c9f1c3c();
  func_0x0c60c084(param_1,0x2ccbaf68);
  func_0x0c609eb4(param_1,0xcab147d,0);
  func_0x0c60a6d8(param_1,0xfffffffe,0x2cc04c14);
  func_0x0c60aa1c(param_1,0xfffffffe);
  func_0x0c60a8d8(param_1,0xfff0b9d8);
  return puVar1;
}


