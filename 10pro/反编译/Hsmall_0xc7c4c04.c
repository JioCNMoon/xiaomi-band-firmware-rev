// Hsmall @ 0xc7c4c04  (thumb)

void Hsmall(undefined4 param_1)

{
  int iVar1;
  undefined1 *in_stack_00000000;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  charger_chg_proc();
  iVar1 = charger_abnormal_publish();
  if (iVar1 == 0) {
    FUN_0c7c3440(3,0x2cc91854,0x2cc91bd4,0x23d,0x2cc916b4,0x2cc91bd4);
    return;
  }
  uStack_28 = *(undefined4 *)(in_stack_00000000 + 4);
  uStack_24 = *(undefined4 *)(in_stack_00000000 + 8);
  uStack_2c = *in_stack_00000000;
  uStack_30 = param_1;
  iVar1 = FUN_0c7c39f8(param_1,iVar1,8,&uStack_30);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c7c3440(3,0x2cc91bfc,0x2cc91bd4,0x248,0x2cc916b4,0x2cc91bd4);
  return;
}


