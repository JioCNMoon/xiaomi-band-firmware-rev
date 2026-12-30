// FUN_0c2f9a3c @ 0xc2f9a3c  (thumb)

void FUN_0c2f9a3c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb54e98,param_1);
      return;
    }
  }
  else {
    *(char *)(iVar1 + 4) = (char)param_1;
    *(undefined1 *)(iVar1 + 0xc) = param_2;
    FUN_0c2f2a00(&UNK_0c3b9995);
  }
  return;
}


