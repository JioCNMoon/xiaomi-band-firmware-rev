// FUN_0c523a70 @ 0xc523a70  (thumb)

void FUN_0c523a70(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b7;
  undefined2 uStack_b3;
  undefined2 uStack_ac;
  char cStack_a8;
  
  FUN_0c130d20(6,0x2cbc7b68,0x2cbae980,0x2cd2dee8);
  iVar1 = FUN_0c9d9980(param_1);
  if (iVar1 == 4) {
    param_3[0x12] = '\0';
    uVar2 = FUN_0c2e8f98(param_3 + 0xc);
    FUN_0c130d20(4,0x2cbc7b94,0x2cbae980,0x2cd2dee8,uVar2);
  }
  if (*param_3 == '\x01') {
    uVar2 = FUN_0c980f68();
    FUN_0c2f008c(uVar2,param_3 + 0xc,*param_3,param_3[0x12]);
  }
  else {
    func_0x0c4c8980(&uStack_bc,0,0xa4);
    uStack_b8 = 1;
    uStack_bc = 0x30001;
    uStack_b3 = *(undefined2 *)(param_3 + 0x10);
    uStack_b7 = *(undefined4 *)(param_3 + 0xc);
    cStack_a8 = param_3[0x12];
    uStack_ac = 5;
    FUN_0c9e52dc(&uStack_bc,0);
  }
  if (*(int *)(param_3 + 0x14) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_3);
  return;
}


