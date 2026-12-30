// FUN_0c19a876 @ 0xc19a876  (thumb)

void FUN_0c19a876(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if ((cRam200be440 == *(char *)(param_1 + 0xe)) && (cRam200be440 != '\0')) {
    uRam200be458 = CONCAT11(param_2,cRam200be440);
    FUN_0c06860c(0x200be468,400,param_5);
  }
  else {
    if (iRam200be60c == 0) {
      return;
    }
    uRam200be458 = 0x100;
  }
  FUN_0c44d448(param_1);
  return;
}


