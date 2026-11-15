// home_backspace_scheduling @ 0xc10ab10  (thumb)

void home_backspace_scheduling(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_2 + 8) != 1) && ((*(byte *)(param_2 + 8) & 0xf) != 0)) {
    iVar1 = FUN_0c0fe956(param_1,param_2,0x18);
    if ((*(byte *)(iVar1 + 8) & 0xf) == 0) {
      on_destroy(param_1,param_2,0x2c64c1c3);
    }
    iVar1 = func_0x0c0f8534(param_1,&UNK_0c18aaff,param_2);
    if (iVar1 != 0) {
      func_0x0c0f8afc(param_1,4);
      calendar_get_info_data(param_1,param_2,param_2 + 0x10);
      FUN_0c105bee(param_1,0);
      func_0x0c0f896c(param_1,4);
    }
  }
  return;
}


