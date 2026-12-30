// FUN_0c42ca78 @ 0xc42ca78  (thumb)

void FUN_0c42ca78(void)

{
  uint uVar1;
  undefined1 auStack_184 [2];
  undefined1 uStack_182;
  undefined1 uStack_180;
  undefined1 uStack_17e;
  undefined1 uStack_17c;
  undefined1 uStack_17a;
  undefined1 uStack_178;
  undefined1 uStack_176;
  
  uVar1 = FUN_0c0e4bc4(auStack_184);
  if ((uVar1 & 0xfb) == 0) {
    num_connects();
    uRam200cfe84 = uStack_182;
    uRam200cfe85 = auStack_184[0];
    uRam200cfe87 = uStack_180;
    uRam200cfe86 = uStack_17e;
    uRam200cfe89 = uStack_17c;
    uRam200cfe88 = uStack_17a;
    uRam200cfe8b = uStack_178;
    uRam200cfe8a = uStack_176;
  }
  else {
    FUN_0c06b0e8(3,0x2c76c0f5,0x2c76c0e7,0x2c76d5d9,uVar1);
  }
  return;
}


