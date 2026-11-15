// app_mijia_stop_timer @ 0xc10a960  (thumb)

undefined4
app_mijia_stop_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c10541c(param_1,1,param_3,param_4,param_4);
  iVar1 = FUN_0c0ffdda(param_1,1,0x2c64c1bb);
  if (iVar1 == 0) {
    ctrl_find_widget_by_id(param_1,&UNK_0c18a4ad);
    FUN_0c0ffe22(param_1,1);
    FUN_0c106ea8(param_1);
  }
  else {
    FUN_0c0ffe22(param_1,1,iVar1);
    func_0x0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x20,3);
  }
  return 3;
}


