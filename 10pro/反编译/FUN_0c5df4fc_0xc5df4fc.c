// FUN_0c5df4fc @ 0xc5df4fc  (thumb)

void FUN_0c5df4fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_d0 [184];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd427a4);
  iVar1 = report_screen_on_count_power_event(0x88);
  if (iVar1 != 0) {
    FUN_0c130ab8(iVar1,param_1,0x80);
    *(undefined4 *)(iVar1 + 0x80) = param_2;
    *(undefined4 *)(iVar1 + 0x84) = param_3;
    func_0x0c4c8980(auStack_d0,0,0xb8);
    FUN_0c9d989c(auStack_d0,0x530008);
    FUN_0c9d987c(auStack_d0,1);
    FUN_0c9d8db4(auStack_d0,1);
    FUN_0c9d8dec(auStack_d0,1);
    FUN_0c9d8e04(auStack_d0,1);
    FUN_0c9d8e1c(auStack_d0,1);
    FUN_0c9d8e34(auStack_d0,0);
    FUN_0c9d8dcc(auStack_d0,param_3);
    FUN_0c9d8ddc(auStack_d0,param_3);
    FUN_0c9d8d44(auStack_d0,&UNK_0c69f099);
    FUN_0c9d8d54(auStack_d0,&UNK_0c69f03d);
    FUN_0c9d8cc4(auStack_d0,&UNK_0c69f4cd);
    FUN_0c9d8cfc(auStack_d0,0);
    FUN_0c9d98bc(auStack_d0);
    FUN_0c9d986c(auStack_d0,iVar1);
    FUN_0c9d8e7c(auStack_d0);
  }
  return;
}


