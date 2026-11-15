// scaleX @ 0xc3241d4  (thumb)

void scaleX(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 auStack_34 [6];
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  
  if (pcRam200d5194 != (code *)0x0) {
    func_0x0c4349f0(auStack_34,param_1,6);
    uStack_2e = *(undefined1 *)(param_1 + 6);
    uStack_2c = param_2;
    uStack_28 = param_3;
    uStack_24 = param_4;
    (*pcRam200d5194)(auStack_34);
  }
  return;
}


