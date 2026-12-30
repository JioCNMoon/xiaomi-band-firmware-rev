// FUN_0c59c74c @ 0xc59c74c  (thumb)

void FUN_0c59c74c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [184];
  
  func_0x0c4c8980(auStack_d0,0,0xb8);
  uStack_d8 = 0;
  uStack_d4 = 0;
  puStack_dc = &UNK_0ca461f1;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c1306b4(param_1);
    *puVar1 = uVar2;
    uVar2 = FUN_0c1306b4(param_2);
    puVar1[1] = uVar2;
    FUN_0c9d989c(auStack_d0,0x320000);
    FUN_0c9d98ac(auStack_d0,0xb);
    FUN_0c9d987c(auStack_d0,1);
    FUN_0c9d986c(auStack_d0,puVar1);
    FUN_0c9d8d44(auStack_d0,&UNK_0c65bf6d);
    FUN_0c9d8d54(auStack_d0,&UNK_0c65bec9);
    FUN_0c9d8dec(auStack_d0,1);
    FUN_0c9d8dcc(auStack_d0,0xffffffff);
    FUN_0c9d8dec(auStack_d0,0);
    FUN_0c9d9a7c(auStack_d0,&puStack_dc,0);
    FUN_0c9d988c(auStack_d0,0xb,1);
    FUN_0c9d9994(auStack_d0,0x2cb9c398,0x2cb9c390,1);
    FUN_0c9d8e34(auStack_d0,1);
    FUN_0c9d8ddc(auStack_d0,300);
    FUN_0c9d8e7c(auStack_d0);
  }
  return;
}


