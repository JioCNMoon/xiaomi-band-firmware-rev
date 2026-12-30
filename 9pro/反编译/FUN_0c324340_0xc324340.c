// FUN_0c324340 @ 0xc324340  (thumb)

void FUN_0c324340(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 auStack_2c [6];
  undefined1 uStack_26;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  
  if (pcRam200d5194 != (code *)0x0) {
    func_0x0c4349f0(auStack_2c,param_1,6);
    uStack_24 = 0x102;
    uStack_1c = 0;
    uStack_26 = param_2;
    uStack_20 = param_3;
    (*pcRam200d5194)(auStack_2c);
  }
  return;
}


