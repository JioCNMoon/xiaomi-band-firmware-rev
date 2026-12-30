// button_event_cb @ 0xc115d48  (thumb)

void button_event_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = uRam2c65013c;
  uStack_20 = uRam2c650140;
  uStack_1c = uRam2c650142;
  uStack_18 = uRam2c650146;
  uStack_14 = uRam2c65014a;
  if (param_1 == 2) {
    puVar2 = &uStack_1c;
    uVar1 = 4;
  }
  else {
    puVar2 = &uStack_24;
    uVar1 = 2;
  }
  func_0x0c4760e4(uVar1,puVar2,&UNK_0c195d91);
  return;
}


