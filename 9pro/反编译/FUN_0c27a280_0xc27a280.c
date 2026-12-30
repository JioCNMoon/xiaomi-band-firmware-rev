// FUN_0c27a280 @ 0xc27a280  (thumb)

void FUN_0c27a280(int param_1)

{
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  byte bStack_8b;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  if ((**(char **)(param_1 + 0x18) == '\x11') && ((*(char **)(param_1 + 0x18))[4] == '\0')) {
    uRam200cdfbc = 1;
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b0 = 0x220005;
    uStack_a4 = 1;
    bStack_8b = bStack_8b | 0x8e;
    uStack_a3 = 4;
    uStack_94 = 0xf;
    uStack_90 = 0xf;
    uStack_88 = 0xc2fa16d;
    uStack_84 = 0xc2fa311;
    FUN_0c3e39b4(&uStack_b0);
  }
  return;
}


