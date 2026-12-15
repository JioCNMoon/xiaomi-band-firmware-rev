// FUN_0c72f940 @ 0xc72f940  (thumb)

void FUN_0c72f940(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  
  FUN_0ca4ef40(6,0,0x2cc83d98,0x2cc87ddc,0x2cdd86e4);
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  pcVar1 = *(char **)(param_1 + 0x114);
  uStack_e8 = 0;
  if ((*pcVar1 == '\x15') && (*(short *)(pcVar1 + 2) == 0x17)) {
    if (pcVar1[4] == '\x04') {
      uStack_ec = 0x2cbc4d90;
      FUN_0ca4ef40(6,0,0x2cc83dc0,0x2cc87ddc,0x2cdd86e4);
      FUN_0ca4ef40(6,0,0x2cc83ddc,0x2cc87ddc,0x2cdd874c);
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x170015;
      uVar2 = 6;
      uStack_e0 = 6;
      FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd874c,6);
      FUN_0c8ee76c(&uStack_e4,0,0);
      if (-1 < (int)((uint)bRam2010c984 << 0x1c)) {
        bRam2010c984 = bRam2010c984 | 8;
        goto LAB_0c72f988;
      }
    }
    else {
      if (pcVar1[4] != '\x05') {
LAB_0c72f988:
        FUN_0c8fb0e8(&uStack_f8);
        return;
      }
      uStack_ec = 0x2cbf83b4;
      FUN_0ca4ef40(6,0,0x2cc83e34,0x2cc87ddc,0x2cdd86e4);
      FUN_0ca4ef40(6,0,0x2cc83e54,0x2cc87ddc,0x2cdd86cc);
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x170015;
      uStack_e0 = 7;
      FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd86cc,7);
      FUN_0c8ee76c(&uStack_e4,0,0);
      FUN_0ca4ef40(6,0,0x2cc83e74,0x2cc87ddc,0x2cdd8760);
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uVar2 = 1;
      uStack_e0 = 1;
      uStack_e4 = 0x170015;
      FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd8760,1);
      FUN_0c8ee76c(&uStack_e4,0,0);
      if ((int)((uint)bRam2010c984 << 0x1c) < 0) {
        bRam2010c984 = bRam2010c984 & 0xf7;
        goto LAB_0c72f988;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc83e18,0x2cc87ddc,0x2cdd86e4,uVar2);
  }
  return;
}


