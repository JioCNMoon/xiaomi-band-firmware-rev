// ld_ibrt_siwtch_resume_tx_program @ 0xc0253e4  (thumb)

void ld_ibrt_siwtch_resume_tx_program(void)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  
  FUN_0c0251e0();
  FUN_0c0251d0();
  if (cRam200b25bd == '\0') {
    FUN_0c025034();
  }
  iVar2 = FUN_0c025198();
  if (iVar2 == 0) {
    FUN_0c0251d0();
    uVar1 = uRam40160028;
    uRam40160028 = 1;
    DataSynchronizationBarrier(0xf);
    FUN_0c0251d0(uVar1);
    *(undefined4 *)(extraout_r1 + 4) = 0x10;
    uVar3 = FUN_0c0251d0();
    *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x28) = (int)uVar3;
    do {
    } while (iRam40160404 << 0x1f < 0);
    return;
  }
  return;
}


