// FUN_0c022ed0 @ 0xc022ed0  (thumb)

uint FUN_0c022ed0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = FUN_0c028ce8();
  ld_ibrt_siwtch_resume_tx_program();
  uVar1 = uRam40080004;
  uRam4008001c = uRam4008001c & 0xf7ffffff;
  CMD_REPORT_SOUND_STOP(1);
  uRam40080004 = 0xe0100000;
  FUN_0c0291dc(0x104);
  CMD_GET_REALTIME_INFO();
  FUN_0c0291dc(5);
  if ((param_1 & 1) == 0) {
    uVar3 = 0;
    uRam40080004 = 0;
  }
  else {
    uRam40080004 = 0x200000;
    uVar3 = 0x1000000;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uRam40080004 = uRam40080004 | 0x800000;
  }
  bVar4 = (int)(param_1 << 0x1d) < 0;
  if (bVar4) {
    uRam40080004 = uRam40080004 | 0x1000000;
  }
  if (bVar4) {
    uVar3 = uVar3 | 0x8000000;
  }
  if ((uVar1 & 0x1a00000 | uRam40080004) == 0x1a00000) {
    uVar3 = uVar3 | 0x14000000;
    uRam40080004 = uRam40080004 | 0x2000000;
  }
  uRam40080084 = uVar3 | uRam40080084;
  FUN_0c0291dc(2);
  uRam40080008 = 0xe0000000;
  CMD_GET_NONCE_FOR_SIGN(1);
  uRam40080084 = uRam40080084 | 0x8000000;
  uRam40080008 = 0x4000c;
  FUN_0c025430();
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


