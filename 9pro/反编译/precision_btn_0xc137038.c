// precision_btn @ 0xc137038  (thumb)

undefined4 precision_btn(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puStack_28;
  char cStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_28 = &uStack_20;
  uStack_14 = 8000000;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  cStack_24 = '\0';
  alarm_add_new_alarm(&puStack_28,&UNK_0c1b30e5,param_1,param_2);
  if (cStack_24 == '\0') {
    if (puStack_28[1] == 0) {
      uVar1 = (*pcRam200a1a04)(0x2c62996e);
    }
    else {
      uVar1 = *puStack_28;
    }
  }
  else {
    func_0x0c13bf3c(puStack_28);
    uVar1 = 0;
  }
  return uVar1;
}


