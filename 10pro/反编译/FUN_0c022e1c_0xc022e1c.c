// FUN_0c022e1c @ 0xc022e1c  (thumb)

uint FUN_0c022e1c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_0c028ce8();
  uRam40080084 = uRam40080084 & 0xf7ffffff;
  ld_ibrt_siwtch_resume_tx_program();
  CMD_REPORT_SOUND_STOP(1);
  uRam40080004 = 0x14000c;
  FUN_0c0291f0(0x1e);
  if ((param_1 & 1) == 0) {
    uVar3 = 0;
    uRam40080008 = 0;
  }
  else {
    uRam40080008 = 0x200000;
    uVar3 = 0x1000000;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uRam40080008 = uRam40080008 | 0x800000;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uRam40080008 = uRam40080008 | 0x1000000;
    uVar3 = uVar3 | 0x8000000;
  }
  else if (uRam40080008 == 0) goto LAB_0c022e7a;
  uRam40080008 = uRam40080008 | 0x2000000;
  uVar3 = uVar3 | 0x14000000;
LAB_0c022e7a:
  uRam40080084 = uRam40080084 & ~uVar3;
  FUN_0c0291f0(2);
  uRam40080008 = 0x40000;
  CMD_GET_NONCE_FOR_SIGN(1);
  uRam40080008 = 0x100000;
  FUN_0c022c38();
  FUN_0c025430();
  uRam4008001c = uRam4008001c | 0x8000000;
  uRam40000060 = 0x20000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


