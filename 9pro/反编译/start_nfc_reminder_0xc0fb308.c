// start_nfc_reminder @ 0xc0fb308  (thumb)

int start_nfc_reminder(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 < 0x29) {
    iVar1 = FUN_0c0f8a18();
  }
  else {
    uVar2 = param_3;
    if (0xffffffea < param_3) {
      param_1 = on_reminder_destroy();
    }
    iVar1 = FUN_0c0f9e2c(param_1,uVar2);
    func_0x0c4349f0(iVar1 + 0x10,param_2,param_3);
  }
  return iVar1;
}


