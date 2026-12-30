// FUN_0c49a5b4 @ 0xc49a5b4  (thumb)

void FUN_0c49a5b4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam200e3250;
  if (cRam200e3268 != '\0') {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 == 1) {
    uVar1 = func_0x0c4349d0();
    if (param_1 == 0) {
      func_0x0c434c28(1,&UNK_0c51b069);
    }
    else {
      func_0x0c434cc0();
    }
    (*(code *)0x27f367)(uVar1);
    return;
  }
  return;
}


